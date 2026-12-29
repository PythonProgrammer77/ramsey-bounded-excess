// Read high-vertex graph and mask of vertices of total degree 5.
#include "counts.hpp"
constexpr int MAX=19;
int h,H,c,m,all,lo,five,deg[MAX],b[MAX],stub[MAX],orderrow[MAX];
long long stats[10],visits;
vector<int> ind[16],lowchoices[11][6];
vector<pair<int,int>> layers;
vector<pair<int,int>> ready[16];
int top[16];

string writeGraph(){
 string out(1+(m*(m-1)/2+5)/6,63);out[0]=63+m;
 for(int i=1,r=0;i<m;i++)for(int j=0;j<i;j++,r++)
  if((b[i]>>j)&1)out[1+r/6]+=1<<(5-r%6);
 return out;
}
bool checkM(int R,int U,int W){
 while(true){
  int X=R&~(U|W);
  bool change=false;
  EACH(x,U){
   int A=b[x]&U;
   if(!A)continue;
   if(A&(A-1))return false;
   int F=b[x]&X;
   if(F){
    EACH(y,F){
     if((W|F)&b[y])return false;
     U|=R&b[y];
    }
    W|=F;change=true;break;
   }
  }
  if(change)continue;
  if(!X){
   assert(!(U&W)&&(U|W)==R&&card(all^R)==4);
   EACH(i,W)assert(!(b[i]&W)&&card(b[i])+card(b[i]&U)<=7);
   EACH(i,U)assert(card(b[i]&U)<=1);
   return true;
  }
  // A vertex can be white if it has no white neighbour.
  int i=countr_zero(unsigned(X));
  if(checkM(R,U|(b[i]&R),W|(1<<i)))return true;
  U|=1<<i;
 }
}
vector<int> A4[19];
bool M(){
 for(int A:A4[m]){
  int R=all^A,U=0;
  EACH(j,H&~A)if(card(b[j]&A)<2*deg[j]-7)U|=1<<j;
  if(checkM(R,U,0))return true;
 }
 return false;
}
bool checkL(int U,int W,int rem=-1){
 int X=0;
 EACH(i,W)X|=b[i]&lo;
 EACH(i,X)if(b[i]&(U|X))return false;
 if(rem>=0&&card(X&rem)>1)return false;
 assert(card(H&~(U|W))==5&&!(U&W));
 EACH(i,W)assert(!(b[i]&(W|(lo&~X))) && card(b[i])==deg[i] && deg[i]+card(b[i]&(U|X))<=6);
 EACH(i,U)assert(!(b[i]&(U|X)) && card(b[i])==deg[i]);
 return true;
}
void test(){
 EACH(i,all)assert(card(b[i])==(i<h?deg[i]:3));
 ++stats[2];
 for(auto [U,W]:layers)if(checkL(U,W)){++stats[3];return;}
 if(M()){++stats[4];return;}
 ++stats[5];cout<<writeGraph()<<'\n';
}
void low(int L,int degsum){
 if(!degsum){test();return;}
 if(!L)return;
 int i=countr_zero(unsigned(L));
 L^=1<<i;
 int d=3-card(b[i]);
 if(d<0||d>card(L))return;
 if(!d){low(L,degsum);return;}
 int choices=0;
 EACH(j,L)if(card(b[j])<3)choices|=1<<j;
 if(card(choices)<d)return;
 auto branch=[&](int T){
  b[i]^=T;EACH(j,T)b[j]^=1<<i;
  low(L,degsum-2*d);
  b[i]^=T;EACH(j,T)b[j]^=1<<i;
 };
 EACH(r,choices){
  int X=choices&~((2<<r)-1);
  if(d==1)branch(1<<r);
  else EACH(s,X){
   if(d==2)branch((1<<r)|(1<<s));
   else EACH(t,X&~((2<<s)-1))branch((1<<r)|(1<<s)|(1<<t));
  }
 }
}
int totalst,active;
Wide accounted;
constexpr int radix[]={1,11,121,1331};
Wide memo[14][14641];
long long mark[14][14641],prefix[14];
// Number of completions of all the unfilled rows for fixed labels.
// sig encodes the histogram of the remaining low degrees in base 11.
Wide extensions(int r,int sig){
 assert(0<=sig&&sig<14641);
 if(mark[r][sig]==prefix[r])return memo[r][sig];
 mark[r][sig]=prefix[r];
 vector<int> d;
 for(int j=0;j<4;j++)d.insert(d.end(),sig/radix[j]%11,j);
 assert(int(d.size())==c);
 Wide &z=memo[r][sig];
 if(!r)return z=fixedDegrees(d);
 z=0;
 for(int Y:lowchoices[c][stub[orderrow[r-1]]]){
  int t=sig;
  bool ok=true;
  EACH(j,Y){
   if(!d[j]){ok=false;break;}
   t+=radix[d[j]-1]-radix[d[j]];
  }
  if(ok)z+=extensions(r-1,t);
 }
 return z;
}
int orbit(){
 int size=fact(c);
 for(int i=h;i<m;){
  int j=i+1;
  while(j<m&&b[i]==b[j])++j;
  size/=fact(j-i);
  i=j;
 }
 return size;
}
void rows(int r,int available,int sig){
 ++visits;
 if(!r){
  ++stats[1];
  auto before=stats[2];
  low(lo,3*c-totalst);
  assert(Wide(stats[2]-before)==extensions(0,sig));
  accounted+=Wide(stats[2]-before)*orbit();
  return;
 }
 int v=orderrow[r-1];int q=stub[v];
 for(int Y:lowchoices[c][q]){
  int S=Y<<h;
  if(S&~available)continue;
  // Canonical column order. Equal current columns take the new 1 first.
  bool ok=true;
  EACH(i,S)if(i>h&&!(S&(1<<(i-1)))&&b[i]==b[i-1]){ok=false;break;}
  if(!ok)continue;
  b[v]|=S;
  int A=available,t=sig;
  EACH(i,S){
   b[i]|=1<<v;
   int z=3-card(b[i]);
   if(!z)A^=1<<i;
   t+=radix[z]-radix[z+1];
  }
  for(auto [U,W]:ready[r])if(checkL(U,W,A)){ok=false;break;}
  if(ok)rows(r-1,A,t);
  else accounted+=extensions(r-1,t)*orbit();
  b[v]^=S;EACH(i,S)b[i]^=1<<v;
 }
}
void prepare(){
 h=n;H=V;
 for(int i=0;i<=h;i++)ind[i].clear(),ready[i].clear();
 for(int X=0;X<=H;X++){
  bool ok=true;
  EACH(j,X)if(g[j]&X){ok=false;break;}
  if(ok)ind[card(X)].push_back(X);
 }
 totalst=0;
 EACH(i,H){
  deg[i]=4+((five>>i)&1);
  stub[i]=deg[i]-card(g[i]);
  totalst+=stub[i];b[i]=g[i];top[i]=0;
 }
 layers.clear();
 for(int w=1;w<=h-5;w++)for(int W:ind[w])for(int U:ind[h-5-w]){
  if(W&U)continue;
  bool ok=true;
  EACH(i,W)if(stub[i]+card(g[i]&U)>6-deg[i]){ok=false;break;}
  if(!ok)continue;
  layers.emplace_back(U,W);
  EACH(i,W)top[i]+=30;
  EACH(i,U)top[i]+=1;
 }
 active=0;
 EACH(i,H)if(stub[i])orderrow[active++]=i;
 sort(orderrow,orderrow+active,[](int a,int b){return pair(top[a]*stub[b],a)<pair(top[b]*stub[a],b);});
 for(auto [U,W]:layers){
  int r=1;
  while(r<=active&&!((U|W)&(1<<orderrow[r-1])))r++;
  assert(r<=active);
  ready[r].emplace_back(U,W);
 }
}
int main(){
 ios::sync_with_stdio(false);cin.tie(nullptr);
 for(int j=0;j<=10;++j)for(int S=0;S<(1<<j);S++)if(card(S)<=5)lowchoices[j][card(S)].push_back(S);
 for(int j=8;j<=18;++j)for(int S=0;S<1<<j;S++)if(card(S)==4)A4[j].push_back(S);
 Wide labelled=0;
 string s;
 while(cin>>s>>five){
  readGraph(s);assert(8<=n&&n<=13&&!(five&~V));
  prepare();
  for(c=26-2*h-card(five);c>=0;c-=2){
   if(totalst>3*c||totalst+c*(c-1)<3*c)continue;
   bool ok=true;EACH(i,H)if(stub[i]>c)ok=false;
   if(!ok)continue;
   m=h+c;all=(1<<m)-1;lo=all^H;
   EACH(i,lo)b[i]=0;
   stats[0]++;
   prefix[0]=1;
   for(int i=0;i<active;i++)prefix[i+1]=6*prefix[i]+stub[orderrow[i]];
   accounted=0;
   rows(active,lo,c*radix[3]);
   assert(accounted==extensions(active,c*radix[3]));
   labelled+=accounted;
  }
 }
 assert(labelled<=numeric_limits<unsigned long long>::max());
 cerr<<h<<" labelled "<<(unsigned long long)labelled<<" visits "<<visits;for(int j=0;j<6;j++)cerr<<" "<<stats[j];cerr<<endl;
}
