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
// Witness searches
vector<int> anchors[17];
bool layer(){
 for(int a:anchors[n]){
  int U=0,W=0,B=V^a;
  EACH(i,B)if(card(g[i])+card(g[i]&B)>5)U|=1<<i;
  int todo=U;
  while(true){
   if(!todo){
    if(!(B&~(U|W))){cout<<" L "<<a<<' '<<U<<'\n';return true;}
    todo=B&~(U|W);todo&=-todo;U|=todo;
   }
   int i=countr_zero(unsigned(todo));assert(i<n);todo^=1<<i;
   int z=g[i]&B;
   if((U>>i)&1){
    if(z&U)break;
    todo|=z&~W;W|=z;
   }else{
    if(z&W)break;
    todo|=z&~U;U|=z;
   }
  }
 }
 return false;
}
int seen[65536],iteration;
vector<int> elim;
bool width(int S,Graph h){
 if(!S)return true;
 if(seen[S]==iteration)return false;
 seen[S]=iteration;
 int low=99,T=0,U=0;
 EACH(i,S){
  if(card(h[i])>4)continue;
  int miss=0;
  EACH(j,h[i])miss+=card(h[i]&~h[j])-1;
  if(miss<low)low=miss,U|=T,T=1<<i;
  else if(miss==low)T|=1<<i;
  else U|=1<<i;
 }
 for(int Q:{T,U}){
  EACH(i,Q){
   Graph f=h;
   EACH(j,h[i])f[j]=(h[j]|h[i])&~((1<<j)|(1<<i));
   elim.push_back(i);
   if(width(S^(1<<i),f))return true;
   elim.pop_back();
   if(!low)return false;
  }
 }
 return false;
}
bool matching(){
 for(int i=0;i<n;++i)if(card(g[i])!=3)return false;
 for(int A=0;A<=V;++A)if(card(A)==2){
  int B=V^A;
  for(int W=B;W;W=(W-1)&B){
   int U=B^W;
   bool ok=true;
   EACH(i,W)if(g[i]&W){ok=false;break;}
   if(!ok)continue;
   EACH(i,U)if(card(g[i]&U)>1){ok=false;break;}
   if(ok){cout<<" M "<<A<<' '<<U<<'\n';return true;}
  }
 }
 return false;
}
int main(){
 ios::sync_with_stdio(false);cin.tie(nullptr);
 for(int m=4;m<=16;++m)for(int a=1;a<1<<m;++a)if(card(a)==4)anchors[m].push_back(a);
 string s;
 set<pair<int,Wide>> codes;
 int stats[17][3]={};
 Wide labeled[17][17]={};
 while(cin>>s){
  readGraph(s);++iteration;
  int D=0;
  EACH(i,V){
   assert(card(g[i])==3||card(g[i])==4);
   if(card(g[i])==4)D|=1<<i;
  }
  int b=card(D);assert(n+b<=16&&(n+b)%2==0);
  best=~Wide(0);mult=0;
  Graph cells={};int q=0;
  if(V^D)cells[q++]=V^D;
  if(D)cells[q++]=D;
  label(0,cells,q,{},0);
  assert(codes.emplace(n,best).second);
  assert(mult>0&&fact(n)%mult==0);
  labeled[n][b]+=fact(n)/mult;
  cout<<s<<' '<<mult;
  if(layer()){++stats[n][0];continue;}
  elim.clear();
  if(width(V,g)){
   cout<<" T";for(int i:elim)cout<<' '<<i;cout<<'\n';
   ++stats[n][1];continue;
  }
  bool ok=matching();assert(ok);++stats[n][2];
 }
 cerr<<"m     L    T   M   labeled\n";
 for(int m=4;m<=16;++m){
  Wide row=0;
  for(int b=0;b<=m&&m+b<=16;++b){
   vector<int> d(m,3);fill_n(d.begin(),b,4);
   Wide expected=fixedDegrees(d)*(fact(m)/fact(b)/fact(m-b));
   assert(expected==labeled[m][b]);row+=expected;
  }
  assert(row<=numeric_limits<unsigned long long>::max());
  cerr<<m<<' '<<stats[m][0]<<' '<<stats[m][1]<<' '<<stats[m][2]<<' '<<(unsigned long long)row<<'\n';
 }
 cerr<<"verified "<<codes.size()<<" cases\n";
 return 0;
}
