// h is the number of vertices of degree four or five in the full core.
#include "counts.hpp"
int h,mask5,mask4,need;
int alpha[8192];
vector<int> independent[14];
bool covered(int five){
 // Select the first independent layer in the high graph. The second
 // must be independent, have no low neighbours, and respect the bound.
 int saturated=(mask4&~five)|mask5;
 for(int s=need-1;s>=0;--s)for(int U:independent[s]){
  int rest=saturated&~U;
  if(alpha[rest]+s<need)continue;
  EACH(i,rest)if(card(g[i]&U)>2-((five>>i)&1))rest^=1<<i;
  if(alpha[rest]+s>=need)return true;
 }
 return false;
}
void tabulate(){
 need=h-5;
 for(int s=0;s<=h;s++)independent[s].clear();
 independent[0].push_back(0);
 for(int S=1;S<=V;S++){
  int i=countr_zero(unsigned(S));
  alpha[S]=max(alpha[S^(1<<i)],1+alpha[S&~((1<<i)|g[i])]);
  if(alpha[S]==card(S))independent[alpha[S]].push_back(S);
 }
}
using Profile=array<int,6>;
map<Profile,Wide> mass;
bool eligible(Profile p){
 int a=p[5],c=26-2*h-a,st=0;
 if(c<0)return false;
 for(int j=0;j<4;j++)if(p[j]){
  if(4-j>c)return false;
  st+=(4-j)*p[j];
 }
 return st<=3*c;
}
void profiles(Profile p,int j,int remain){
 if(j<5){
  for(int x=0;x<=remain;x++){
   p[j]=x;
   profiles(p,j+1,remain-x);
  }
  return;
 }
 p[5]=remain;
 if(!eligible(p))return;
 vector<int> d;
 long long permutations=fact(h);
 for(int i=0;i<=5;i++){
  permutations/=fact(p[i]);
  d.insert(d.end(),p[i],i);
 }
 assert(mass[p]==fixedDegrees(d)*permutations);
}
int main(int argc,char**argv){
 ios::sync_with_stdio(false);cin.tie(nullptr);
 assert(argc==2);h=stoi(argv[1]);assert(8<=h&&h<=13);
 vector<Wide> codes;
 unsigned long long failures=0,expanded=0;
 string s;
 // A line containing a single hyphen starts the part with maximum degree exactly 5.
 bool part5=false;
 while(cin>>s){
  if(s=="-"){part5=true;continue;}
  assert(s.size()==size_t(1+(h*(h-1)/2+5)/6)&&s[0]==63+h);
  readGraph(s);assert(n==h);
  mask5=mask4=0;
  Profile p={};
  EACH(i,V){
   int d=card(g[i]);assert(d<=5);++p[d];
   if(d==5)mask5|=1<<i;
   if(d==4)mask4|=1<<i;
  }
  if((mask5!=0)!=part5||!eligible(p))continue;
  Graph cells={};int q=0;
  for(int d=0;d<=5;d++){
   int cell=0;EACH(i,V)if(card(g[i])==d)cell|=1<<i;
   if(cell)cells[q++]=cell;
  }
  best=~Wide(0);mult=0;label(0,cells,q,{},0);
  assert(mult>0&&fact(n)%mult==0);
  codes.push_back(best);
  mass[p]+=fact(n)/mult;
  tabulate();
  if(alpha[V]>=need)continue;
  for(int five=mask5;five<=V;five=(five+1)|mask5){
   int c=26-2*h-card(five);
   if(c<0)continue;
   int st=0;
   bool possible=true;
   EACH(i,V){
    int s=4+((five>>i)&1)-card(g[i]);
    if(s>c)possible=false;
    st+=s;
   }
   if(!possible||st>3*c)continue;
   ++expanded;
   if(!covered(five)){
    cout<<s<<' '<<five<<'\n';
    ++failures;
   }
  }
 }
 sort(codes.begin(),codes.end());
 assert(adjacent_find(codes.begin(),codes.end())==codes.end());
 profiles({},0,h);
 cerr<<"profiles verified "<<h<<" "<<codes.size()<<" "<<expanded<<" "<<failures<<"\n";
}
