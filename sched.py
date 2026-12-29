import itertools as it
def plane(q):
  # points: (1,a,b), (0,1,a), (0,0,1), lines are dual
  X=[(1,a,b) for a,b in it.product(range(q),repeat=2)]+[(0,1,a) for a in range(q)]+[(0,0,1)]
  V=[(i,p) for i in range(2) for p in X]
  def incident(x,y):return x[0]!=y[0] and sum(a*b for a,b in zip(x[1],y[1]))%q==0
  B={x:{y for y in V if incident(x,y)} for x in V}
  assert all(len(s)==q+1 for s in B.values())
  return B
def check(B,R,X,k):
  A=set(B).difference(R)
  assert len(A)==k+1 and len(R)==len(set(R))==len(X)
  C={}
  for z,x in zip(R,X):
    T=[u for u in C if u not in B[z]]
    allowed=(B[z]&A)-set().union(*(C[t] for t in T))
    assert len(allowed)>=x,(len(allowed),x)
    C[z]=set(sorted(allowed)[:x])
    m=sum(len(C[t]) for t in T)+sum(v in B[u] for u,v in it.combinations(T,2))
    h=x-len(T)
    print(z,'misses',sorted(C[z]),'earlier',len(T),'gap',h,'missing',m,'budget',h*(h-1)//2)
    assert h>=1 and h*(h-1)//2>=m
if __name__=='__main__':
  B=plane(7)
  k=108
  u=(0,(1,0,0));v=(0,(0,1,0))
  a=(1,(0,1,0));b=(1,(1,0,0));c=(1,(0,0,1))
  print(len(B),sum(len(B)-len(s)-1 for s in B.values())//2-len(B),k*(k+1)//2-2)
  check(B,[u,a,b,c,v],[1,1,5,6,5],k)
