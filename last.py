"""Find and check width-five elimination orders on the residual inputs."""
import sys
def decode(s):
    n=ord(s[0])-63
    bits=''.join(f'{ord(c)-63:06b}' for c in s[1:])
    G={i:set() for i in range(n)}
    k=0
    for i in range(n):
        for j in range(i):
            if bits[k]=='1':
                G[i].add(j)
                G[j].add(i)
            k+=1
    return G
def remove(G,i):
    return {j:(G[j]|(G[i] if i in G[j] else set()))-{j,i} for j in G if j!=i}
def search(G,seen):
    if not G:return []
    S=frozenset(G)
    if S in seen:return None
    seen.add(S)
    def score(i):
        return sum(len(G[i]-G[j]) for j in G[i])
    for i in sorted(G,key=score):
        if len(G[i])<=5:
            p=search(remove(G,i),seen)
            if p is not None:return [i]+p
def check(s,p):
    G=decode(s)
    assert sorted(p)==list(G)
    for i in p:
        N=G.pop(i)
        assert len(N)<=5
        for j in N:
            G[j].remove(i)
            G[j].update(N-{j})
assert __debug__
n=0
for line in sys.stdin:
    s=line.strip()
    p=search(decode(s),set())
    assert p is not None
    check(s,p)
    print(s,*p)
    n+=1
print('Width certificates verified',n,file=sys.stderr)
