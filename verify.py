"""Check every structural witness without its search algorithm."""
import sys
from collections import Counter
from math import factorial
def graph(s):
    m=ord(s[0])-63
    assert 4<=m<=16
    bits=''.join(f'{ord(c)-63:06b}' for c in s[1:])
    g={i:set() for i in range(m)}
    k=0
    for i in range(m):
        for j in range(i):
            if bits[k]=='1':
                g[i].add(j)
                g[j].add(i)
            k+=1
    assert set(map(len,g.values()))<={3,4}
    assert sum(map(len,g.values()))<=2*(m+8)
    return g
def check(s,aut,typ,*params):
    g=graph(s)
    X=set(g)
    p=list(map(int,params))
    if typ=='T':
        assert len(p)==len(X) and set(p)==X
        for i in p:
            nbr=g.pop(i)
            assert len(nbr)<=4
            for j in nbr:
                g[j].remove(i)
                g[j]|=nbr-{j}
    else:
        a,u=p
        A={i for i in X if a>>i&1}
        U={i for i in X if u>>i&1}
        assert not A&U
        W=X-A-U
        assert all(not g[x]&W for x in W)
        if typ=='L':
            assert len(A)==4 and all(not g[x]&U for x in U)
            assert all(len(g[x])+len(g[x]&U)<=5 for x in W)
        else:
            assert typ=='M' and len(A)==2
            assert all(len(g[x]&U)<=1 for x in U)
            assert all(len(g[x])==3 for x in X)
    assert factorial(len(X))%int(aut)==0
    count[typ]+=1
    mass[len(X)]+=factorial(len(X))//int(aut)
count=Counter()
mass=Counter()
assert __debug__
for line in sys.stdin:
    check(*line.split())
print(sorted(count.items()))
for n,t in sorted(mass.items()):
    print(n,t)
assert sum(count.values())==207986
