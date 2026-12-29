# The fifth-power bound for Ramsey numbers of graphs of excess at most thirteen

PythonProgrammer77, with Codex, December 2026

## Theorem and strategy

**Theorem.** If $H$ is a fixed connected simple graph and $e(H)-v(H)\le 13$, then
$$
 R(H,K_n)=O_H(n^5).
$$

This is $k=5$ in [1, Conjecture 1]. It uses the accompanying paper on $k=4$ [2]. The argument below includes two embedding criteria for general exponents. One allows an unrestricted subgraph of low-degree vertices. The other permits a matching in one of two layers. We use them together with treewidth. The finite part checks labelled graph counts at two separate stages. Its scale is reduced by working first with the subgraph induced by vertices of degrees four and five.

For a fixed integer $k\ge4$ take a graph $G$ of order $N\ge D n^k$ with $\alpha(G)< n$. Let $D$ be sufficiently large in terms of the fixed target and $k$. We will consider sufficiently large $n$. Write $C_j$ for the number of ordered $j$-cliques in $G$. Fix $M>2v(H)+10$ and obtain $J$ from $G$ by deleting edges one at a time while they have fewer than $M$ common neighbours. We use the following consequences of [2, (1) and (3)].
$$
 \frac{C_i}{C_{i-1}}\ge\frac{N}{2n^{i-1}}\quad(1\le i\le k+1),\qquad
 \operatorname{hom}(F,G)\le O_k(1)n^{\binom d2-e(F)} C_d
 \quad (d=v(F)\le k+1). \tag{1}
$$
Here $C_0=1$. The first estimate is Turán's inequality in common neighbourhoods followed by Cauchy-Schwarz. The second uses adjacent twin symmetrisation. In particular
$$
 \operatorname{hom}(F,G)=O_k(C_{k+1}/D)
 \quad\text{if}\quad d\le k,\quad\binom d2-e(F)\le\binom{k+1-d}2. \tag{2}
$$
The number of lost ordered $j$-cliques for fixed $j\ge2$ is $O_{M,j}(N^2)$, by charging to the first removed edge. This is $o(C_j)$ for $j=k,k+1$, by (1). Indeed $C_j/N^2$ is bounded below by a positive constant times $N^{j-2}/n^{\binom j2}$ and both exponents of $n$ after substitution are positive.

We now give tests that embed a fixed pattern $P$ with at most $v(H)$ vertices in $J$. All degrees in the tests are in $P$.

## Test L with a low-degree remainder

Suppose $P$ has a partition $A,U,W,B$ such that

* $|A|=k$ and $U,W$ are independent sets,
* every $w\in W$ has all neighbours in $A\cup U$, degree at most $k$, and $d(w)+|N_P(w)\cap U|\le k+1$,
* every $v\in B$ has total degree at most $(k+1)/2$.

There is no condition on edges within $B$ beyond the degree bound.

Take a uniformly random ordered $(k+1)$-clique $(z_1,\ldots,z_{k+1})$ in $J$, conditioned on the last $k$ vertices having at least $M$ common neighbours in $J$. The conditioning retains at least $C_{k+1}/2$ choices for $D$ large by (1). Assign the last $k$ positions to $A$ in a fixed order, reserving all these images. Map $U$ uniformly without replacement into their common neighbourhood. We may use $z_1$.

With probability $1-O_H(1/D)$ every vertex in $W$ has at least $M$ common neighbours of its neighbour images. To check this, if $t=|N_P(w)\cap U|=0$ the assertion is automatic. Otherwise a failure records $d=d(w)$ images satisfying all edges of a clique except possibly the $\binom t2$ pairs within $U$. This fits (2). Unrecorded anchors belong to the small common neighbourhood, so have boundedly many choices. Given the anchors with common neighbourhood size $L$, the factor $L$ for $z_1$ is cancelled by the marginal probability at the recorded $t$ members of $U$, which is at most $1/L$. Thus the number of choices weighted by the probability of a failing sample is $O_H(C_{k+1}/D)$.

We next embed $B$ by a modification of the ordered-clique procedure of Draganić and Sudakov [3, Section 2]. In round $i=1,\ldots,k+1$ consider an unplaced $v\in B$ unless $z_i$ is a reserved anchor adjacent in the pattern to $v$. Write $S_i(v)$ for the common neighbourhood in $J$ of

* $z_{i+1},\ldots,z_{k+1}$,
* the images of the neighbours of $v$ among the anchors at positions less than $i$, and
* the images of the neighbours of $v$ from $U$ or $B$ placed in earlier rounds.

Regard the assignment of $U$ as the first part of round one. In that round skip all vertices adjacent to $U$, whose selection has priority. For all other decisions within a round form the sets at the start of the round. A set is active if it has size at least $M$. Greedily select an independent set of active eligible vertices in order of nonincreasing set size, with fixed tie breaking. Give each selected vertex a uniformly random unused image from its set, avoiding all reserved images. The set contains at least half its size in available choices since fewer than $M/2$ positions are forbidden. This gives the required adjacencies.

Here is a detailed failure count. Fix a vertex $v$ still unplaced at the end. Record the images and positions or placement rounds of its placed neighbours, including the anchors adjacent to it. Also record which neighbours were not placed. For each round at which it was eligible and active record a selected neighbour blocking it, counting a neighbour in $U$ as the blocker when skipped in round one. There are $O_H(N^{d(v)})$ possible records. For a fixed record and clique the probability of the record is at most the product, over blocked rounds, of
$$
 2/|S_i(v)|.
$$
Indeed, the recorded blocker is selected with a set at least as large as $S_i(v)$. All first-round sets equal the same common neighbourhood before any choices are made. Conditional on the earlier history and on the within-round selection, the indicated image therefore has probability at most this factor. For $U$ we use sampling without replacement. There is at most one charged choice in each round. The values $|S_i(v)|$ in the product are fixed by the record and the clique. Successive conditioning gives the bound, even though future selections are adaptive.

Sum this bound over cliques. With a fixed record, $S_i(v)$ uses only the suffix after $i$ and recorded data. At every nonreserved round for $v$ it contains $z_i$, since every earlier placement was adjacent to the later clique positions. In a blocked round summing over $z_i$ therefore costs at most two. An inactive round costs at most $M$ and a round of an adjacent anchor has $z_i$ prescribed. Perform the sums in increasing order of $i$, restricting throughout to consistent histories or enlarging each set of possible $z_i$ as indicated. The product summed over cliques is $O_H(1)$. Thus the chance of failure at $v$ is
$$
 O_H(N^{d(v)}/C_{k+1})
 =O_H\left(n^{\binom{k+1}2}/N^{k+1-d(v)}\right)=O_H(1/D).
$$
Union bounds for $B$ and $W$ now give a choice that works, finishing with $W$ greedily. The decreasing-size rule and the two independent layers are based on MattGaiser's notes [4].

## Test M with one matching

Suppose $P$ has a partition $A,U,W$ with $|A|=k-1$, maximum degree at most one on $U$ and $W$ independent. Assume, for $w\in W$ with $t=|N_P(w)\cap U|$,
$$
 d(w)\le k,\qquad d(w)+t\le k+2.
$$

For each ordered $(k-1)$-clique $A'$ in $J$ let $S$ be its common neighbourhood in $J$ and put $L=|S|$. Give it weight $L^2$. The total weight $Q$ satisfies
$$
 Q\ge C_k(J)^2/C_{k-1}(J)\ge c_k D n C_k, \tag{3}
$$
by (1), with $c_k>0$. We retain a positive fraction of this weight while demanding that $L\ge Cn$ for a sufficiently large fixed $C=C(M)$, and
$$
 2e(J[T])\ge |T|^2/(2n)
 \quad\text{for every }T\subseteq S\text{ of size at least }L/4. \tag{4}
$$
The first restriction loses at most $Cn C_k$, which is at most $Q/4$ for $D$ large. For the second, a violation implies that at least a constant times $L^2/n$ edges in $G[S]$ were deleted, by Turán in $G[T]$. Each such edge, together with the ordered anchor clique, gives a lost $(k+1)$-clique. The total weight lost to this restriction is $O_{M,k}(nN^2)=o(Q)$, using (3) and $N^2=o(C_k)$.

Choose the anchors according to the remaining weights. By (4) we can sample an ordered edge of $J[S]$ with endpoint probabilities $O(1/L)$ and pair probabilities $O(n/L^2)$, always using endpoints of degree at least $M$ within $J[S]$. Indeed discard vertices of smaller degree, fewer than $L/4$ by (4) with $C$ sufficiently large. Take a maximal subgraph of the remaining graph with maximum degree at most $\lceil L/n\rceil$. If at least $L/4$ vertices attain this cap, there are at least $L^2/(8n)$ edges. Otherwise all edges between the more than $L/2$ unsaturated vertices are present and (4) gives at least $L^2/(16n)$ edges. A uniform oriented edge works.

Use independent samples for components of $P[U]$, taking a single endpoint for an isolate. Collisions have probability $O_H(1/L)$. For specified images of $t$ vertices containing $q$ matching edges the marginal probability is at most $O_H(n^q/L^t)$, and the $q$ edges must be present. For $w\in W$ with $t=0$ or $1$ we already have $M$ candidates by construction. Otherwise record its $d=d(w)$ neighbour images when these have fewer than $M$ common neighbours. Unrecorded anchors have boundedly many choices. The recorded tuple satisfies all clique edges except possibly $\binom t2-q$ pairs. By (1), the total failing weight is at most
$$
 O_H\left(n^{q+2-t} n^{\binom t2-q} C_d\right)
 =O_H\left(n^{1+\binom{t-1}2} C_d\right).
$$
Here $L^{2-t}\le (Cn)^{2-t}$. Since $t-1\le k+1-d$, this is $O_H(n C_k)$ by multiplying (1) up to $k$. Division by (3) and a union bound prove the test.

The argument illustrates why allowing a matching costs little. The increased probability of a prescribed adjacent pair is compensated by the reduction in the number of missing pairs in the recorded tuple.

## Reduction for the theorem

Take $k=5$. We also use Test T from [2] with width five. An elimination order making each remaining neighbourhood a clique as it goes, with at most five remaining neighbours per vertex, suffices. This follows from $C_6(J)/C_5(J)$ arbitrarily large, by keeping a family of six-cliques with at least $M$ extensions of every occurring five-set and reversing the order.

Induct on $v(H)$. As in [2] we may assume that $H$ is two-connected, since the pieces at a cut vertex have no greater excess and their bounds can be glued. The cases of at most two vertices are immediate. If a vertex has degree at least six, its deletion leaves a connected graph of excess at most $13-6+1=8$. Embed the remainder by the quartic theorem of [2] in a neighbourhood of size $\Omega(N/n)$ in $G$. Use its centre for the deleted vertex. Otherwise suppress degree-two vertices as in [2], keeping a simple graph, until reaching an edge or a core of minimum degree three. Both maximum degree and excess are nonincreasing. An embedding into $J$ suffices since each edge there has at least $M$ common neighbours, allowing the suppressions to be reversed one at a time.

In a core call vertices of degrees four and five high, the others low. Write $h$ for the number of high vertices, $a$ for the number of fives and $c$ for the number of lows. Twice the excess is
$$
 2h+a+c\le26. \tag{5}
$$
In particular $h\le13$. If $h\le7$, put up to five high vertices in $A$ and make the remaining high vertices an independent set $U$. This is possible even for seven since the maximum degree is five. Fill $A$ to size five using low vertices if needed, take $W$ empty and put the unused lows in $B$. This is Test L. For a core smaller than five use Test T directly.

The following finite verification handles $8\le h\le13$.

## The high graph

First generate a catalogue of graphs $D_0$ induced by high vertices. For a vertex $i$ write $d_i$ for its degree in $D_0$. We need $d_i\le5$. A set $F$ of high vertices with total degree five must contain every $i$ with $d_i=5$. Define
$$
 a=|F|,\quad c_* =26-2h-a,\qquad s_i=4+\mathbf 1_{i\in F}-d_i.
$$
Here $s_i$ is the number of low neighbours still needed. Necessarily
$$
 c_*\ge0,\quad 0\le s_i\le c_*,\qquad \sum_i s_i\le 3c_*. \tag{6}
$$
These conditions are easiest to satisfy with $F$ minimal. Include a graph in the catalogue if it passes (6) for this minimal choice.

The file catalogue.cpp checks completeness by the independent labelled degree recurrence and canonical adjacency codes described in [2]. The initial partition now groups vertices by degree zero through five. For every profile $(p_0,\ldots,p_5)$ of degree multiplicities satisfying (6) at the minimal choice, the sum of $h!/|\operatorname{Aut}(D_0)|$ agrees with the degree recurrence for a fixed labelling multiplied by $h!/\prod_j p_j!$. Canonical codes are all distinct within each order. Thus completeness does not depend on the graph generator. The generator ranges follow from $e(D_0)\ge5h+2a-39$ by (6), $e(D_0)\le h+13$ by (5), and $d_i\ge 4-c_*$.

We use Test L with all five anchors high. If $\alpha(D_0)\ge h-5$, take $W$ empty, which handles all choices of $F$ at once. Otherwise examine every $F$ satisfying (6). Seek disjoint independent high sets $U_0,W$ of combined size $h-5$. Their complement among the high vertices will be $A$. For this first pass require $s_i=0$ for $i\in W$ and
$$
 |N_{D_0}(i)\cap U_0|\le 2-\mathbf 1_{i\in F}.
$$
Then $U=U_0$ and all lows are in $B$. The independence tests use the exact recurrence that branches on including or excluding a vertex. The table gives catalogue size, assignments examined after the independence shortcut, and assignments passed to the attachment search.

| $h$ | Graphs | Examined | Passed on |
|---:|---:|---:|---:|
| 8 | 7458 | 4429 | 297 |
| 9 | 83847 | 1256647 | 10567 |
| 10 | 1038903 | 13829384 | 61706 |
| 11 | 4500350 | 14450558 | 61117 |
| 12 | 1817427 | 2192881 | 7687 |
| 13 | 10786 | 10786 | 18 |

## Attaching the low vertices

For every remaining pair $(D_0,F)$ try $c=c_*,c_*-2,\ldots$ down to zero or one. The parity follows from the degree sum. Discard choices violating $s_i\le c$ or $0\le3c-\sum_i s_i\le c(c-1)$. The file attachments.cpp fills the high-to-low incidence matrix one high row at a time. It tries all $s_i$-subsets of columns still of degree below three, up to sorting columns lexicographically with ones first. Equal prefixes must receive new ones before zeros. This retains a representative of every possible matrix since we may permute all low labels and their subsequent internal edges together. The order of high rows is fixed for each pair before branching.

For early termination consider the independent sets $U_0,W$ above, now allowing positive $s_i$ on $W$, subject to
$$
 |N_{D_0}(i)\cap U_0|+s_i\le2-\mathbf 1_{i\in F}\qquad (i\in W).
$$
After all rows of $U_0\cup W$ are fixed let $X$ be the low neighbours of $W$. If $X$ avoids the neighbourhood of $U_0$ and at most one member of $X$ still has degree below three, $X$ is independent in every completion. Use $U=U_0\cup X$ in Test L. Remaining low vertices go in $B$.

At a completed matrix fill the graph on the low vertices to degree three, taking each vertex in turn and trying every subset of the required size among later vertices with positive remaining degree. At full graphs try Test L again, this time checking independence of $X$ directly. Then try Test M by selecting four anchors and partitioning the rest into $U,W$. The search places all neighbours outside the anchors of any chosen member of $W$ into $U$. A vertex in $U$ with one neighbour there forces every other unassigned neighbour into $W$. The final partition is checked directly. Every unresolved graph goes to last.py which finds a width-five order and checks it again by explicit elimination. The completeness of any particular search for a partition is immaterial because every unhandled full graph must pass the final test.

| $h$ | Full graphs visited | L at full graph | M | T |
|---:|---:|---:|---:|---:|
| 8 | 10680 | 0 | 10680 | 0 |
| 9 | 162627770 | 37589 | 162590169 | 12 |
| 10 | 3580370 | 1436596 | 2143710 | 64 |
| 11 | 134140 | 36107 | 98020 | 13 |
| 12 | 2876 | 102 | 2774 | 0 |
| 13 | 18 | 0 | 18 | 0 |

There are 166,355,854 individual full-graph visits. The 89 final elimination orders are supplied in last.txt. These counts include possible repetitions of isomorphism classes.

## A second coverage check

For fixed $(D_0,F,c)$ we independently count all completions on labelled low vertices. Keep a histogram of remaining degrees zero through three. To process a row, take a list realising the histogram and sum over every subset of the required size on that list, decrementing its entries and rejecting negative ones. With no rows left use the simple-graph degree recurrence of [2]. Unlike the search, this recurrence never groups columns by high-neighbour sets and never uses a Ramsey test.

At a search node with sorted column prefixes of multiplicities $m_1,m_2,\ldots$, there are $c!/\prod_i m_i!$ labellings of the matrix prefix. At each early termination credit this multiplier times the independent completion count there. At a completed incidence matrix multiply the number of actual full graph visits below it by the same multiplier. The latter visit count is also checked directly against the remaining degree recurrence. For each root the full sum of credits equals the independent count at the root.

| $h$ | Labelled low-vertex completions |
|---:|---:|
| 8 | 20833346822160 |
| 9 | 17817228287961 |
| 10 | 192425400709 |
| 11 | 376928180 |
| 12 | 114135 |
| 13 | 18 |

The total is 38,843,377,553,163, with high graphs and sets $F$ as in the first table. The 128-bit counters are ample even for the unrestricted completion of a single matrix, since $hc+\binom c2\le125$ for the allowed sizes. Products with prefix multiplicities count disjoint labelled completions. The counters for high graphs use at most 78 adjacency bits. Histogram digits in base eleven suffice because $c\le10$.

This finishes the computer-assisted proof.

## Reproduction and status

Run the shell script quintic.sh with two arguments, the C++ compiler and the path or command name of nauty's geng. We used g++ and nauty-geng 2.9.3. Python 3 and a C++20 implementation with unsigned 128-bit arithmetic are needed. Leave assertions on. The generation script is generate.sh, with counts.hpp shared by the two C++ programs. The file quintic-check.txt gives the transcript. The combined proof is proposed for review and has no Lean certification. It leaves the assertion for arbitrary $k\ge6$ unresolved.

## References and credit

1. D. Bradač, L. Gishboliner and B. Sudakov, *On Ramsey size-linear graphs and related questions*, arXiv 2202.10388v2, Conjecture 1.
2. PythonProgrammer77 with Codex, *The quartic case of the Ramsey conjecture for graphs of bounded excess*, accompanying paper, December 2026.
3. N. Draganić and B. Sudakov, *Ramsey Numbers of Sparse Graphs: The Power of Many Cliques*, arXiv 2612.02430, Section 2.
4. Left to Solve, public notes on arXiv 2202.10388 by MattGaiser (December 26, 2026) on the two-layer and ordered-clique arguments, and by SirMacke (December 25, 2026) on graph reductions.
