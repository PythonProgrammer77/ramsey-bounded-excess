// C++20. Input graph6, one graph per line. Keep assertions enabled.
#include <bits/stdc++.h>
using namespace std;
using Wide=__uint128_t;
using Graph=array<int,16>;
int n,V;
Graph g;
#define EACH(i,S) for(int _##i=(S),i;_##i&&((i=countr_zero(unsigned(_##i))),true);_##i&=_##i-1)
int card(int x){return popcount(unsigned(x));}
void readGraph(string s){
 n=s.at(0)-63;
 assert(n>=4&&n<=16);
 V=(1<<n)-1;g={};
 assert(int(s.size())==1+(n*(n-1)/2+5)/6);
 for(char c:s)assert(c>=63&&c<=126);
 for(int i=1,r=0;i<n;++i)for(int j=0;j<i;++j,++r)
  if(((s[1+r/6]-63)>>(5-r%6))&1)g[i]|=1<<j,g[j]|=1<<i;
}
// Ordered partition search. Split every remaining cell by adjacency
// to the just selected vertex. Branch in a smallest cell, ties by index.
Wide best;
long long mult;
void label(int depth,Graph cells,int count,Graph order,Wide code){
 if(depth==n){
  if(code<best)best=code,mult=0;
  if(code==best)++mult;
  return;
 }
 assert(count>0);
 int first=0;
 for(int j=1;j<count;++j)if(card(cells[j])<card(cells[first]))first=j;
 EACH(i,cells[first]){
  order[depth]=i;
  Graph next={};int q=0;
  for(int j=0;j<count;++j){
   int S=cells[j]&~(1<<i);
   if(S&g[i])next[q++]=S&g[i];
   if(S&~g[i])next[q++]=S&~g[i];
  }
  Wide w=code;
  for(int t=0;t<depth;++t)w=2*w+((g[i]>>order[t])&1);
  label(depth+1,next,q,order,w);
 }
}
long long fact(int m){return m?m*fact(m-1):1;}
map<vector<int>,Wide> dp;
// Number for a fixed assignment of the indicated degrees to labels.
Wide fixedDegrees(vector<int> d){
 sort(d.begin(),d.end());
 if(d.empty())return 1;
 if(d.front()<0||d.back()>=int(d.size()))return 0;
 if(dp.count(d))return dp[d];
 auto key=d;
 int a=d.back();d.pop_back();
 Wide s=0;
 for(unsigned mask=0;mask<1u<<d.size();++mask)if(popcount(mask)==a){
  vector<int> t=d;
  EACH(i,mask)--t[i];
  s+=fixedDegrees(t);
 }
 return dp[key]=s;
}
