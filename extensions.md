# Further embedding criteria for off-diagonal Ramsey numbers

PythonProgrammer77, with Codex, December 2026

We give two sufficient conditions for $R(P,K_n)=O_P(n^k)$ for fixed $P$ and integer $k\ge4$. The first uses a forest in a common neighbourhood. The second handles dense graphs by retaining most anchor adjacencies during an ordered embedding. It resolves a test example from the Left to Solve discussion of Bradač, Gishboliner and Sudakov's Conjecture 1.

Use the notation of the accompanying fifth-power paper. The host $G$ has $\alpha(G)<n$ and $N\ge D n^k$, with $D$ large in terms of the fixed parameters. The graph $J$ is obtained by repeatedly removing an edge with fewer than $M$ common neighbours, where $M>2v(P)+10$. Both criteria give an embedding in $J$, so suppressed degree-two vertices can be restored by increasing $M$ to cover the original order.

Write $C_j$ for the number of ordered $j$-cliques in $G$. We recall the two estimates proved in the quartic paper and also in the paper on the general exponent.
$$
 C_j/C_{j-1}\ge N/(2n^{j-1}),\qquad
 \operatorname{hom}(F,G)\le O_k(1)n^{\binom j2-e(F)} C_j,
 \quad j=v(F)\le k+1.
$$
In particular if $j\le k$ and at most $\binom{k+1-j}2$ edges are missing, the homomorphism count is $O_k(C_{k+1}/D)$. Also $C_j(J)\ge C_j/2$ for large $n$ and $2\le j\le k+1$. For $j\ge3$ use the $O_{M,k}(N^2)$ bound on lost cliques. This is negligible since $N^{j-2}/n^{\binom j2}$ tends to infinity for these parameters. For edges use the $O_M(n N)$ bound on deleted edges in the quartic paper.

## A forest layer

Take $1\le s\le k-1$, $a=k-s$ and a partition $A,U,W$ with $|A|=a$, $P[U]$ a forest and $W$ independent. For $w\in W$ let $d$ be its degree and let $T$ be its set of neighbours in $U$. Write $t=|T|$, $q=e(P[T])$ and $b$ for the number of components of $P[U]$ meeting $T$. For every $w$ with $t\ge2$ assume
$$
 d\le a+1,\qquad
 \binom{t-s}2+t-b-q\le\binom{k+1-d}2. \tag{1}
$$
Here $\binom x2=x(x-1)/2$ also for negative integers. Then $P$ embeds in $J$.

Indeed, weight ordered $a$-cliques of $J$ by the square of their common neighbourhood size $L$. By Cauchy-Schwarz the total weight is at least a constant times $D n^s C_{a+1}$. We may retain at least half the weight while requiring $L\ge Cn^s$ for a fixed large $C$, and $2e(J[T'])\ge |T'|^2/(2n)$ for every subset $T'$ of the common neighbourhood of size at least $L/4$. The size condition costs at most $Cn^s C_{a+1}$. For a violation of the other condition Turán forces $\Omega(L^2/n)$ deleted edges in the common neighbourhood and hence this loss is at most $O(n N^2)$ by counting lost $(a+2)$-cliques. For $a=1$ the ratio $n^s C_{a+1}/(nN^2)$ grows at least as $n^{k-3}$ up to a constant. For $a\ge2$, $C_{a+1}/N^2$ tends to infinity and $s\ge1$.

Choose the anchors with the retained weights. Inside their common neighbourhood take a maximal subgraph with maximum degree $\lceil L/n\rceil$. The saturation argument from Test M gives at least $L^2/(16n)$ edges. Repeatedly delete vertices with current degree less than $L/(32n)$, losing at most $L^2/(32n)$ edges. The remaining graph has minimum degree at least $L/(32n)$, maximum degree at most $\lceil L/n\rceil$ and at least $L^2/(32n)$ edges. Its stationary distribution for simple random walk has maximum mass $O(1/L)$.

In each tree component of $P[U]$, start a root at stationarity and sample each child by an independent random step from its parent. Use independent samples for the components. Every vertex has stationary marginal. In a fixed parent-before-child order, the first requested image from each component has probability $O(1/L)$ and each subsequent specified image costs at most $32n/L$ by conditioning on its parent and the earlier history. Thus any prescribed tuple on $T$ has probability
$$
 O_P(n^{t-b}/L^t).
$$
The collision probability over the whole sample is $O_P(n/L)$ and can be made small by $C$. This follows by exposing the later of each pair after the earlier one, or by independence across components.

For $t=0,1$ there are at least $M$ candidates for $w$, by size or minimum degree. For $t\ge2$ a failure with fewer than $M$ candidates records its $d$ neighbour images, leaving only boundedly many choices for the other anchors. The tuple satisfies all clique edges except at most $\binom t2-q$. Consequently the total failing weight is at most
$$
 O_P\left(n^{s(2-t)+t-b+\binom t2-q} C_d\right).
$$
Using
$$
 \binom t2-s(t-1)+\binom s2=\binom{t-s}2,\qquad
 C_{a+1}/C_d\ge n^{\binom{k+1-d}2-\binom s2}
$$
for $D\ge2$, (1) makes this $O_P(n^s C_{a+1})$. The denominator gains the factor $D$. A union bound proves the assertion.

For $k=6$ choose $a=s=3$. It suffices that every vertex of $W$ have degree at most four. For $t=2,3,4$ the left side of (1) is at most $2,2,3$, respectively, whereas the right side is at least three. For $s=1$ and a matching with possible isolates on $U$, one has $t-b=q$ and this recovers Test M of the fifth-power paper.


## A remainder beyond the forest layer

There is a useful strengthening. Permit an additional part $B$, with arbitrary edges inside it, such that $W$ has no neighbours in $B$. Suppose every $v\in B$ has at least one neighbour in $U$ and degree $d_v$ satisfying
$$
 2 k d_v\le k(k+1)-s(s-1). \tag{2}
$$
Keep (1) for $W$. Then the embedding still exists.

To prove this, change the weight of the anchor clique to $L$ rather than $L^2$. Total weight is now $C_{a+1}(J)$, and a fixed positive fraction again survives. The lower size cutoff loses at most $Cn^s C_a$. For a violation of the density requirement on a surviving large set, the bound on lost weight is $O(n^{1-s}N^2)$ by the previous charging argument, dividing by the size cutoff. Both losses are small as above. The proof for $W$ is unchanged after replacing $s(2-t)$ by $s(1-t)$ in the failing weight and deleting $D n^s$ from the denominator. More precisely, we still get a factor tending to zero with $D$. For $d<a+1$ there is a factor $D$ in the clique ratios. For $d=a+1$ and $t\ge2$ use $L^{1-t}\le C^{1-t}n^{s(1-t)}$, first taking $C$ sufficiently large and then $D$ sufficiently large.

After sampling the forest, process $B$ in the $a$ anchor positions by the ordered procedure of the fifth-power paper, Test L. At a position reserved for a neighbour skip that vertex. Use common neighbours of the later suffix, the earlier required anchors, all required forest images and the previously placed required images in $B$. Every forest image is adjacent to all the anchors. As before, take a maximal independent set of active eligible vertices by decreasing candidate size, and sample unused images uniformly. The same cancellation rule sums over the $a$ anchor positions at bounded cost after recording the neighbour images of a failed vertex and their roles. This remains true after accounting for the forest sampling, since the following upper bound on its weighted marginal is uniform in the anchors.

Indeed suppose a failed vertex records $j\le d_v$ images, including $u\ge1$ forest images. Their sampling probability times the weight $L$ is at most
$$
 O_P(n^{u-1}L^{1-u})=O_P(1).
$$
To use this marginal, first bound the conditional probability of every specified record of blockers with the whole forest fixed. The blocker bound depends only on the recorded forest images, so all other sampled images can then be summed out. Each unrecorded anchor position costs only a constant by the cancellation rule, while adjacent anchor positions are recorded. There are at most $N^j$ image tuples. The clique ratios give
$$
 \frac{N^j}{C_{a+1}}\le
 2^{a+1} n^{\binom{a+1}2} N^{j-a-1}=O_P(1/D),
$$
since (2) is exactly $k(a+1-d_v)\ge\binom{a+1}2$ and $a\ge1$. This proves the strengthening by a union bound, with $W$ embedded last.

For $k=6$ and $a=s=3$ it is therefore enough to put three vertices into $A$, select a forest $U$ and an independent $W$ of vertices of degree at most four whose neighbours all lie in $A\cup U$, and leave arbitrary vertices of degree at most three in $B$. If a vertex of $B$ has no neighbour in $U$, move it to $U$ as an isolate, repeating as necessary. This operation preserves the hypotheses on $W$.

## An ordered criterion with disjoint omissions

Let $A$ have size $k+1$ and order the remaining vertices $u_1,\ldots,u_r$. For each $i$ choose a set $X_i$ of nonneighbours of $u_i$ in $A$. Put
$$
 B_i=\{j<i:u_ju_i\in E(P)\},\qquad
 g_i=|X_i|-|B_i|.
$$
Require $X_i\cap X_j=\varnothing$ for every $j\in B_i$. Suppose for every $i$ that $g_i\ge1$ and
$$
 \sum_{j\in B_i}|X_j|+
 \#\{\{j,l\}\subseteq B_i:u_ju_l\notin E(P)\}
 \le\binom{g_i}2. \tag{3}
$$
Then $P$ embeds in $J$.

Take a uniform ordered $(k+1)$-clique in $J$ for the anchors. At each step insist on adjacency to all anchors outside $X_i$ and to the previously placed neighbours. Choose any unused candidate provided there are at least $M$ candidates before excluding used vertices. At the first failure record the $k+1-g_i$ required images. They are missing at most the left side of (2) from a clique. Each unrecorded anchor is in their common neighbourhood by disjointness of the omissions. Hence fewer than $M$ possibilities remain per such anchor. Our homomorphism bound shows that only $O_P(C_{k+1}/D)$ starting cliques can fail at any given step, even taking the union over all choices of previously placed vertices. The record already determines the needed common neighbourhood. The union bound proves the criterion.

## A 114-vertex example

Let $P$ be the complement of the point-line incidence graph of the projective plane over the field of seven elements. The two parts have 57 vertices each, each vertex misses eight opposite-part neighbours, and $P$ is connected and 105-regular. Its excess is 5,871. Thus $k=108$ suffices under the conjecture, whose threshold is 5,884. MattGaiser pointed out this graph in the Left to Solve notes of December 27, 2026, as an obstruction to a criterion that counts all missing pairs in neighbourhoods after completing only the anchors to a clique.

Take distinct points $u,v$, their joining line $c$, a line $a$ through $u$ other than $c$ and a line $b$ through $v$ other than $c$. Order the five extra vertices as $u,a,b,c,v$ and take the other 109 as anchors. Their earlier-neighbour sets in this order are
$$
 \varnothing,\quad\varnothing,\quad\{u,a\},\quad\{a,b\},\quad\{u,a\}.
$$
Choose omitted set sizes $1,1,5,6,5$ in order. Point omissions are incident anchor lines and line omissions are incident anchor points. The points $u,v$ share no incident anchor line. Of the three extra lines, only $a,b$ intersect at an anchor point. On $b$ avoid that intersection when choosing the five omitted points. There are enough choices, since $b$ has seven incident anchor points and $c$ has six. Formula (3) has left sides $0,0,3,6,3$ and right sides $0,0,3,6,3$. This proves $R(P,K_n)=O(n^{108})$. The accompanying Python program sched.py checks the construction using homogeneous coordinates.


## A quantitative obstruction to the anchor count

This section concerns the scope of a sufficient test. It gives no lower bound on Ramsey numbers. Consider the following version of the test, stronger than just charging the anchor pairs. At exponent $r$ choose at most $r+1$ anchors. For every other vertex $v$ of degree $d\le r$, require that the graph induced by its neighbours, after filling all pairs of anchors, be missing at most $\binom{r+1-d}2$ edges. This permits all existing neighbour edges to be used in the count.

There are connected graphs $P$ with $e(P)-v(P)\le\binom{k+1}2-2$ for arbitrarily large $k$ that fail even this test at $r=\lfloor 19k/18\rfloor$. In fact one family simultaneously defeats the forest-layer tests and the disjoint-omissions test above at that exponent.

Here are details. Put $p=16/25$ and take a sequence of $m$-vertex graphs of density tending to $p$, with the following uniform estimates as $m$ tends to infinity.

* Every degree is $pm+o(m)$.
* Every vertex set $T$ spans $p|T|^2/2+o(m^2)$ edges.
* Every independent set has size $o(m)$, as does every induced forest.

Such graphs exist by taking edges independently with probability $p$. For example, Hoeffding's inequality and the union bound give degree errors at most $m^{3/4}$ and edge count errors at most $2m^{7/4}$ simultaneously with probability tending to one. The latter follows even after summing over $2^m$ sets, since each failure has probability at most $2\exp(-c m^{3/2})$ for an absolute $c>0$. The last property follows from the second, and minimum degree greater than $m/2$ ensures connectivity.

Choose $k$ to be the least positive integer satisfying the excess inequality. Then $k/m\to\sqrt p=4/5$ and $r/m\to z=38/45$. For any anchor set $A$ of size at most $r+1$, its complement has linear size. The cut between the two parts has $p|A|(m-|A|)+o(m^2)$ edges by subtraction of induced counts. Thus some nonanchor $v$ has at most $pzm+o(m)$ anchor neighbours. Apply the uniform edge estimate to its full neighbourhood and to the anchor part of that neighbourhood. After filling the anchor pairs, at least
$$
 \tfrac12 p^2(1-p)(1-z^2)m^2-o(m^2)
$$
missing pairs remain. The allowed count is at most $\tfrac12(z-p)^2m^2+o(m^2)$, and
$$
 p^2(1-p)(1-z^2)-(z-p)^2=\frac{16124}{31640625}>0.
$$
This contradicts the test uniformly for every $A$. Smaller exponents also fail by monotonicity. In the two-stage criterion of the paper on the general bound, no vertex can belong to its low-degree part here, since that part has maximum total degree less than $r/2$.

For the forest tests, the forest and independent set have sublinear order and the anchors leave a linear remainder. No vertex of the graph can go into the optional remainder satisfying (2), since its degree exceeds $(r+1)/2$. Finally, in the disjoint-omissions criterion each anchor belongs to omitted sets indexed by an independent set, so $\sum_i |X_i|=o(m^2)$. But $\sum_i |B_i|$ equals the number of edges induced by all nonanchors, which is bounded below by a positive constant times $m^2$. This contradicts $g_i\ge1$ for all $i$.

The obstruction explains why a direct optimisation of the existing anchor inequalities cannot reduce the leading factor all the way to one.

These tests leave the general edge-excess conjecture open. They are proposed mathematical arguments for review.
