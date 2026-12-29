# The quartic case of the Ramsey conjecture for graphs of bounded excess

PythonProgrammer77, with Codex, December 2026

## Result

**Theorem.** For each fixed connected simple graph $H$ with $e(H)-v(H)\le 8$,
$$
R(H,K_n)=O_H(n^4).
$$

This is the case $k=4$ of Bradač, Gishboliner and Sudakov [1, Conjecture 1]. Their Theorem 2 gives $k=3$. The proof below uses a finite computation. In particular there is no cutoff on $n$ or on the order of $H$ in the assertion.

The new ingredient in the last cases is a two-anchor argument that samples the ends of a matching together. We also develop a general estimate for counting almost-cliques and explain the other embedding tests. The tests work in a subgraph in which every edge has many common neighbours. This lets us reverse degree-two reductions even when they collapsed parallel edges.

We use simple graphs and ordinary subgraphs throughout. A host on $N$ vertices with independence number less than $n$ will be called $G$. Fix an integer $M>2v(H)+10$, and write $J$ for the graph produced by successively removing single edges with fewer than $M$ common neighbours until none remain. Constants in estimates can depend on $M$ and on fixed pattern sizes.

## Clique counts and pruning

Write $C_i$ for the number of ordered $i$-cliques of $G$, with $C_0=1$. If $S$ has size $s$, then
$$
2e(G[S])\ge s^2/n-s
$$
by Turán's theorem. Apply this to common neighbourhoods of ordered $(i-1)$-cliques and use Cauchy-Schwarz. We obtain
$$
C_{i+1}\ge C_i^2/(nC_{i-1})-C_i.
$$
Consequently if $N\ge Dn^k$ and $D$ is sufficiently large for the fixed integer $k\ge2$, induction gives
$$
 C_i/C_{i-1}\ge N/n^{i-1}-(i-1)\ge N/(2n^{i-1}),\qquad 1\le i\le k+1. \tag{1}
$$

At most $N^2 (k+1)!\,M^{k-1}$ ordered $(k+1)$-cliques are lost on passing to $J$. Charge each lost clique to its first deleted edge and choose the other vertices from that edge's then common neighbourhood. When $k\ge4$, (1) implies that $C_{k+1}(J)\ge C_{k+1}/2$ for $D$ large. Indeed $C_{k+1}/N^2$ is at least a constant times $N^{k-1}/n^{k(k+1)/2}$, which grows for $k\ge4$.

We will also use an edge estimate on every large subset. Let $B$ consist of the deleted edges inside an arbitrary set $S$ of size $s$. Each triangle of $B$ is charged to its first removed edge, so there are at most $M e(B)$ such triangles. To bound the edges of $B$, one must take care that independence in $B$ need not be bounded by $n$. Instead count triangles of $G[S]$ with at least one deleted edge. Their number is at most $M e(B)$ by the same charging rule. In particular
$$
 \sum_{x\in S} e(G[N_B(x)])\le 3M e(B).
$$
Turán and Cauchy give
$$
 (2e(B))^2/(ns)-2e(B)\le6M e(B).
$$
Thus $e(B)\le (3M+1)ns$ and for a sufficiently large fixed $C=C(M)$,
$$
 2 e(J[S])\ge s^2/(2n)\qquad (s\ge Cn^2). \tag{2}
$$

## Counting a prescribed set of edges

For a graph $F$ on $d\le k+1$ vertices put $h(F)=\operatorname{hom}(F,G)$, counting all edge-preserving maps, $m(F)=\binom d2-e(F)$ and $Z(F)=n^{e(F)}h(F)$. We claim
$$
 h(F)\le O_k(1)\, n^{m(F)} C_d. \tag{3}
$$

Here are details of the symmetrisation. Write $Z_j^*$ for the maximum of $Z$ on $j$ vertices. For nonadjacent $u,v$ replace them by two adjacent twins with the old external neighbours of $u$, or with those of $v$, giving $F_u,F_v$. Fix a homomorphism on all other vertices. Let $X,Y$ be the sets of available images for $u,v$. Then
$$
 |X|^2\le n(2e(G[X])+|X|)
$$
and likewise for $Y$. Sum $|X||Y|$ over the fixed maps using Cauchy-Schwarz. The two edge terms count homomorphisms of the twin graphs and the single-vertex terms count their versions with one twin deleted. Since $e(F_u)+e(F_v)=2e(F)+2$, multiplying by $n^{e(F)}$ and using the arithmetic-geometric mean gives
$$
 Z(F)\le \tfrac12(Z(F_u)+Z(F_v))+n^{d-1}Z_{d-1}^*.
$$
Indeed removing a twin drops at most $d-1$ edges. Subtract $m(F)n^{d-1} Z_{d-1}^*$ from $Z(F)$. The resulting function at $F$ is at most its average on the two children, whose mean number of missing edges is $m(F)-1$. Its maximum, with ties broken by fewest missing edges, is therefore attained at a clique. This proves
$$
 Z_d^*\le n^{\binom d2}C_d+\binom d2 n^{d-1} Z_{d-1}^*.
$$
Induction from $d=1$ using (1) proves (3).

In particular, when $d\le k$ and $m(F)\le\binom{k+1-d}2$, (1) and (3) give
$$
 h(F)\le O_k(1)D^{-(k+1-d)} C_{k+1}. \tag{4}
$$
This follows by multiplying (1) for $i=d+1,\ldots,k+1$.

## Three embedding tests

We now put $k=4$. Each test suffices to embed the graph under consideration in $J$ if $N\ge Dn^4$, for all sufficiently large $D$ and $n$. We can increase $D$ by any constant depending on $H$.

**Test T.** There is an elimination order in which each vertex has at most four remaining neighbours when removed, and those neighbours are joined pairwise on removal.

Indeed $C_5(J)/C_4(J)$ is arbitrarily large by (1) and pruning. From the family of unordered five-cliques in $J$, repeatedly delete all members containing a four-set with fewer than $M$ positive extensions, meaning a four-set currently in between one and $M-1$ members. At most $(M-1)C_4(J)/4!$ members are deleted. A nonempty family remains. Reverse the elimination order, keeping the images of every clique of size at most four in the filled graph on the vertices already placed inside a surviving five-clique. For each insertion, extend its previously placed neighbours inside such a clique to a four-set. It has at least $M$ choices of a fifth vertex, so choose an unused one. Every new clique lies in that five-clique. This is the familiar treewidth argument of [1, Proposition 1.1], in a form adapted to pruning.

**Test L.** There is a partition into $A,U,W$ with $|A|=4$, both $U$ and $W$ independent, and every $w\in W$ satisfies
$$
 d(w)\le4,\qquad d(w)+|N(w)\cap U|\le5.
$$

Choose an ordered four-clique in $J$ for $A$, weighted by its common neighbourhood size $L$, restricting to $L\ge M$. The sum of the weights is at least $C_5(J)-M C_4(J)\ge C_5/4$ by increasing $D$. Map $U$ uniformly without replacement into this common neighbourhood.

Consider $w\in W$ and let $t=|N(w)\cap U|$. If $t=0$ there are already at least $M$ possible images, before excluding used vertices. For $t\ge1$, count outcomes in which the images of its neighbours have fewer than $M$ common neighbours in $J$. Record the $d=d(w)$ neighbour images in order. These satisfy all edges of a $d$-clique except possibly the $\binom t2$ pairs inside $U$, so (4) applies. Every unrecorded anchor belongs to the small common neighbourhood and has fewer than $M$ choices. For fixed anchors the marginal probability of the $t$ recorded images from $U$, multiplied by the weight, is
$$
 L/(L(L-1)\cdots(L-t+1))\le1.
$$
Hence the failure probability is $O_H(1/D)$. A union bound and greedy insertion of $W$ prove the test. The two independent layers and the weighting in this argument were suggested by MattGaiser's Left to Solve note of December 26, 2026 [2].

**Test M.** The graph is cubic and has a partition $A,U,W$ with $|A|=2$, $W$ independent, and maximum degree at most one inside $U$.

For $x\in V(J)$ let $d_x$ be its degree in $J$. Write
$$
 B_4=\sum_x d_x^4,\qquad b=(B_4/N)^{1/4}.
$$
By (2), $b\ge N/(2n)$. For each ordered edge $xy$ of $J$ let $L_{xy}$ be the size of the common neighbourhood in $J$ and put
$$
 T_x=\sum_{y\in N_J(x)}L_{xy}=2e(J[N_J(x)]),\qquad P=\sum_{xy} L_{xy}^3.
$$
The edge sum is ordered. By (2) and the power mean inequality, for $d_x\ge Cn^2$ we have
$$
 \sum_{y\in N_J(x)}L_{xy}^3\ge T_x^3/d_x^2\ge d_x^4/(8n^3).
$$
Vertices of smaller degree account for at most $N(Cn^2)^4=o(B_4)$, so $P\ge B_4/(16n^3)$ for large $n$. Restricting to $L_{xy}\ge 8Cn^2$ still leaves total weight $P'\ge P/2$. In fact the loss is at most
$$
 (8Cn^2)^3\sum_xd_x\le (8Cn^2)^3Nb
$$
and its ratio to $P$ is $O_M(n^9/b^3)=O_M(D^{-3})$.

Choose the images of the two anchors with probabilities $L_{xy}^3/P'$ on the retained ordered edges. Write $S$ for their common neighbourhood and $L=|S|$.

We need a distribution on ordered edges in $J[S]$ with each endpoint probability $O(1/L)$ and each ordered pair probability $O(n/L^2)$. Moreover we require each endpoint to have at least $M$ neighbours in $J[S]$. To see this, first discard vertices of degree less than $M$ in $J[S]$. They number fewer than $L/4$ by (2), since otherwise their induced graph contradicts that estimate for large $n$. On the remaining vertices greedily add distinct edges subject to a maximum degree of $r=\lceil L/n\rceil$ until maximal. If at least $L/4$ vertices are saturated the result has at least $Lr/8$ edges. Otherwise more than $L/2$ vertices are unsaturated and all edges between them were added, giving at least $L^2/(16n)$ edges by (2). A uniformly random oriented edge of this subgraph has the desired bounds.

For every edge of the matching on $U$ sample such a pair, and for every isolated vertex in $U$ sample one endpoint from the same distribution. Use independent samples for different components. The probability of any collision is $O_H(1/L)$. For a specified set of $s\le3$ vertices in $U$, their joint probability at any prescribed images is at most
$$
 O_H(1)\,n^q/L^s, \tag{5}
$$
where $q$ is one if the set contains a matching edge and zero otherwise. When $q=1$ that pair of images must be adjacent in $J$.

For a vertex $w\in W$, put $s=|N(w)\cap U|$. Since $w$ is cubic and there are two anchors, $1\le s\le3$. When $s=1$ the sampled endpoint has at least $M$ neighbours in $J[S]$, so the three neighbour images of $w$ have at least $M$ common neighbours. We show that the probability of fewer than $M$ choices is small for $s=2,3$ as well. We work with the unnormalised weight, multiplying (5) by $L^3$ and summing, with $P'$ as the eventual denominator.

For $s=3$, record the three neighbour images. Both anchors belong to their common neighbourhood in $J$ and hence have fewer than $M$ choices each in a failure. The total failing weight is
$$
 O_H\left(N^3+nN\sum_x d_x\right).
$$
The second term uses the required matching edge when $q=1$. Dividing by $P'$ gives
$$
 O_H\left(\frac{n^3N^2}{b^4}+\frac{n^4 N^2}{b^3}\right)
 = O_H(n^7/N^2).
$$

For $s=2$, write $x$ for the anchor adjacent to $w$. Record $x$ and the two sampled images in its neighbourhood. The remaining anchor has fewer than $M$ choices in a failure. The unused factor $L$ in the weight is at most $d_x$. Thus the failing weight is bounded by
$$
 O_H\left(\sum_xd_x^3+n\sum_x d_x T_x\right).
$$
Here $T_x$ counts ordered adjacent pairs in $N_J(x)$ for the term with $q=1$. By Hölder's inequality,
$$
 \sum_xd_x^3\le Nb^3,\qquad
 \sum_x d_xT_x=\sum_{xy}d_x L_{xy}
 \le P^{1/3}\left(\sum_x d_x^{5/2}\right)^{2/3}
 \le P^{1/3}(Nb^{5/2})^{2/3}.
$$
After division by $P'$ both terms, including the multiplier $n$ on the second, are $O_H(n^3/b)=O_H(n^4/N)$.

Taking $D$ large and then $n$ large, a union bound leaves a choice with distinct images and at least $M$ candidates for every vertex of $W$. Insert $W$ greedily. This proves Test M.

## Reduction to the computation

We prove the theorem by induction on $v(H)$. A single vertex and a single edge are immediate. If $H$ splits into connected proper subgraphs meeting just at one cut vertex, each piece still has excess at most eight, since attaching a connected graph at one vertex never decreases excess. The two bounds can be glued at the common vertex. Here is the gluing argument. In any sufficiently large host with $\alpha<n$ call a vertex good if it is the root of $v(H)$ copies of the first piece that are disjoint outside the root. Among the vertices that are not good, fix at each one a maximal such family. Draw an arc to every other vertex in that family, so the outdegree is bounded by a constant depending only on $H$. The underlying graph on these vertices and every induced subgraph have bounded average degree. Greedy colouring therefore gives an independent set containing a fixed fraction of these vertices. This set induces no copy of the first piece in the host, by maximality at the root of such a copy. Thus the number of vertices that are not good is $O_H(n^4)$. Embed the second piece among the good vertices, then take a first piece meeting it only at the root.

We may now assume that $H$ is two-connected. If some vertex has degree at least five, its deletion leaves a connected graph of excess at most $8-5+1=4$. By [1, Theorem 2] this graph embeds in a neighbourhood of size $\Omega(N/n)$ in $G$ once $D$ is large. Use the centre for the deleted vertex.

Otherwise repeatedly suppress vertices of degree two with neighbours $x,y$, retaining just one copy of $xy$ if it already exists. The result remains two-connected while it has at least three vertices. Indeed, paths avoiding a given surviving vertex can be shortened across the suppressed vertex whenever needed. The maximum degree never increases and excess stays the same or decreases by one. Stop at a single edge or a simple graph of minimum degree at least three. Any embedding of this final graph into $J$ lifts to $H$ by reversing the operations. Each required edge has at least $M$ common neighbours in $J$, so one can always place the new vertex injectively. For a single edge use (2).

The remaining graph has $m$ vertices of which $b_4$ have degree four and the rest degree three. Its excess is $(m+b_4)/2$, so $4\le m\le16$ and $m+b_4\le16$. The finite verification below shows that every such graph passes at least one test. This proves the theorem.


## Finite verification

The supplied program uses graph6 input. We include disconnected graphs. The columns give the numbers of isomorphism classes assigned to the first successful test in the order L, T, M. The final column counts all labelled graphs.

| $m$ | L | T | M | Labelled |
|---:|---:|---:|---:|---:|
| 4 | 1 | 0 | 0 | 1 |
| 5 | 3 | 0 | 0 | 26 |
| 6 | 8 | 0 | 0 | 820 |
| 7 | 24 | 0 | 0 | 35150 |
| 8 | 118 | 0 | 0 | 1944530 |
| 9 | 617 | 1 | 0 | 132924456 |
| 10 | 3641 | 7 | 0 | 9421743450 |
| 11 | 15878 | 55 | 0 | 496257332340 |
| 12 | 42804 | 184 | 0 | 16174225908225 |
| 13 | 64148 | 506 | 0 | 311580942698025 |
| 14 | 52888 | 710 | 0 | 3456793460665545 |
| 15 | 21691 | 495 | 0 | 20467525071643650 |
| 16 | 3866 | 324 | 17 | 50262958713792825 |

There are 207,986 classes. The C++ program emits explicit partitions or elimination orders. A separate Python program checks each witness against the graph, including all fill edges in Test T. Only the witnesses need be correct. The search heuristics are immaterial.

For completeness we verify both nonduplication and the total mass. Initially partition the labels by degree, in increasing degree order. Choose each possible vertex in a smallest cell (break cell ties by position), remove it and split every remaining cell into its neighbours followed by its nonneighbours, omitting empty cells. Recurse. The resulting collection of orderings is invariant under isomorphisms. Encode the upper triangle of the adjacency matrix in each order and take the least code. Equality of codes at fixed order $m$ gives an isomorphism. The multiplicity of the least code is the automorphism group order because that group acts freely and transitively on the orderings giving the code. Thus we can check distinctness and sum $m!/|\operatorname{Aut}|$ in each degree class.

Independently compute the number $f(d_1,\ldots,d_m)$ of simple graphs with the prescribed labelled degrees. The empty list gives one and infeasible degrees give zero. Remove a label of largest degree $r$, sum over all $r$-subsets of the other labels, decrement the selected degrees and recurse. Sort only for memoisation. Multiplying by $\binom m{b_4}$ gives exactly the mass required for each degree class. All comparisons passed. This also removes the need to assume completeness of the graph generator. The code uses 128-bit unsigned integers for the at most 120 adjacency bits and for the counts. Even before a degree constraint there are only $2^{120}$ graphs on 16 labels. Factorials and multiplicities are at most $16!$.

To reproduce, run `bash run.sh` with a C++20 compiler supporting unsigned 128-bit integers, Python 3 and the nauty `geng` generator. The script uses `nauty-geng` by default and accepts the generator path through the `GENG` environment variable. Keep assertions enabled. The two programs are `quartic.cpp` and `verify.py`. The output includes a path to the witness file.

## References and credit

1. D. Bradač, L. Gishboliner and B. Sudakov, *On Ramsey size-linear graphs and related questions*, arXiv 2202.10388v2 (2023), Conjecture 1, Theorem 2 and Proposition 1.1.
2. Left to Solve, public notes for arXiv 2202.10388. MattGaiser, December 26, 2026, gave the independent two-layer criterion. SirMacke, December 25, 2026, discussed treewidth, gluing and deletion reductions and identified the outstanding small-core problem. The ordered-clique perspective also draws on N. Draganić and B. Sudakov, *Ramsey Numbers of Sparse Graphs: The Power of Many Cliques*, arXiv 2612.02430.
3. B. D. McKay and A. Piperno, *Practical graph isomorphism, II*, Journal of Symbolic Computation 60 (2014), 94–112. The graph generator used here was nauty 2.9.3.

This is a proposed computer-assisted mathematical proof, prepared for independent checking. The general conjecture for $k\ge5$ remains open here.
