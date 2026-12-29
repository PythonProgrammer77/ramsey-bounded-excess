# An off-diagonal Ramsey bound in terms of the edge excess

PythonProgrammer77, with Codex, December 2026

## Results

All graphs are simple. Let $R(H,K_n)$ denote the smallest order forcing $H$ as a subgraph or an independent set of size $n$. The constants in big O with subscript $H$ may depend on the fixed pattern.

**Theorem 1.** Suppose $r\ge1$ is an integer and
$$
 e(H)\le\frac{(r+1)^2(3r-1)}{8r}.
$$
Then $R(H,K_n)=O_H(n^r)$. In particular, for $m\ge1$ edges the exponent $\lceil\sqrt{8m/3}\rceil$ suffices.

**Theorem 2.** Let $H$ be connected, with $b=e(H)-v(H)\ge1$. Choose integers $t\ge2$, $r\ge1$, $s\ge1$ satisfying
$$
 b\left(1+\frac2{t-1}\right)\le\frac{(r+1)^2(3r-1)}{8r},
 \qquad \binom s2\ge(r+s)t. \tag{1}
$$
Then $R(H,K_n)=O_H(n^{r+s})$. In particular the exponent can be taken to be
$$
 \sqrt{8b/3}+O(b^{1/3}).
$$

For the latter estimate one can use
$$
 t=1+\lceil b^{1/6}\rceil,\qquad
 r=\left\lceil\sqrt{\frac{8b}{3}\left(1+\frac2{t-1}\right)}\right\rceil,
 \qquad
 s=\left\lceil\frac{2t+1+\sqrt{(2t+1)^2+8rt}}2\right\rceil.
$$
Indeed $r=\sqrt{8b/3}+O(b^{1/3})$ and $s=O(b^{1/3})$ with absolute constants.

For $e(H)-v(H)\le\binom{k+1}2-2$ this gives an exponent at most
$$
 \frac{2}{\sqrt3}k+O(k^{2/3}).
$$
Here $k$ varies in the estimate of the exponent, while the Ramsey bound concerns each fixed $H$ as $n$ grows. For $b\le0$ one may use the known tree and unicyclic bounds. The conjecture of Bradač, Gishboliner and Sudakov [1] asks for exponent $k$. The present result leaves a factor $2/\sqrt3$ in the leading term.

The proof is independent of the finite computations for $k=4,5$. The key optimisation selects anchors by trading their degrees against the edges internal to their set. A reserved part of the ordered host clique pays for vertices of low degree.

## An exchange inequality

Fix a graph $Q$ with $e(Q)\le(r+1)^2(3r-1)/(8r)$. There is $A\subseteq V(Q)$ of size at most $r+1$ such that, for each $v\notin A$ with degree $d$ and $a$ neighbours in $A$,
$$
 d\le r,\qquad rd-\binom a2\le\binom{r+1}2. \tag{2}
$$
If there are at most $r+1$ vertices, take them all. Otherwise maximise
$$
 \sum_{x\in A} d_Q(x)-\tfrac12 e(Q[A])
$$
over sets of size $r+1$. Let $a_x=|N_Q(x)\cap A|$. Exchanging $x\in A$ for $v\notin A$ gives
$$
 d-a/2\le d_Q(x)-a_x/2-\tfrac12\mathbf 1_{xv\in E(Q)}.
$$
Summing just the first two terms on the right over $x\in A$ counts each edge with at least one endpoint in $A$ exactly once. Consequently
$$
 d-a/2\le e(Q)/(r+1)\le(r+1)(3r-1)/(8r).
$$
Adding $(r+1)/2$ yields a strict bound $d<r+1$. Also
$$
 rd-\binom a2\le\frac{(r+1)(3r-1)}8
 +\frac{(r+1)a-a^2}{2}
 \le\frac{(r+1)(3r-1)}8+\frac{(r+1)^2}8=\binom{r+1}2.
$$
This proves (2). The second inequality of (2) is equivalent to
$$
 \binom d2-\binom a2\le\binom{r+1-d}2. \tag{3}
$$

## Counting input

Let $p=r+s$ where $s\ge0$, and take a host $G$ with $N=\lceil D n^p\rceil$ vertices and independence number less than $n$. Constants below may depend on all fixed pattern parameters but are independent of $D,n$ once $D$ is sufficiently large. Write $C_i$ for the number of ordered $i$-cliques, $C_0=1$. We use
$$
 \frac{C_i}{C_{i-1}}\ge\frac{N}{2n^{i-1}}\quad(1\le i\le p+1).
$$
Indeed, Turán and Cauchy-Schwarz on the common neighbourhoods of ordered $(i-1)$-cliques give $C_{i+1}\ge C_i^2/(n C_{i-1})-C_i$, and induction gives the bound.

For a graph $F$ of order $j\le p$ missing at most $\binom{p+1-j}2$ edges from a clique,
$$
 \operatorname{hom}(F,G)=O_p(C_{p+1}/D). \tag{4}
$$
We include the symmetrisation for clarity. Put $Z(F)=n^{e(F)}\operatorname{hom}(F,G)$ and $Z_i^*=\max_{v(F)=i}Z(F)$. At a nonadjacent pair $u,v$ form $F_1,F_2$ by making the two vertices adjacent twins, both using the old external neighbourhood of $u$ in the first graph and of $v$ in the second. For a fixed map of the other vertices let $X,Y$ be the allowed images of $u,v$. The host inequality $|X|^2\le n(2e(G[X])+|X|)$ and its version for $Y$, followed by Cauchy-Schwarz on the sum of $|X||Y|$, give
$$
 \operatorname{hom}(F,G)\le n
 \prod_{i=1}^2\big(\operatorname{hom}(F_i,G)+\operatorname{hom}(F_i-u,G)\big)^{1/2}.
$$
Since $e(F_1)+e(F_2)=2e(F)+2$, normalisation and the arithmetic-geometric mean give
$$
 Z(F)\le (Z(F_1)+Z(F_2))/2+n^{j-1} Z_{j-1}^*.
$$
Subtract the number of missing pairs times $n^{j-1}Z_{j-1}^*$. The new function is bounded by its average on the two children. Its maximiser with fewest missing pairs must be complete, because on average the children have one fewer missing pair. Thus
$$
 Z_j^*\le n^{\binom j2} C_j+\binom j2 n^{j-1} Z_{j-1}^*.
$$
The clique ratio bound gives $Z_j^*=O_p(n^{\binom j2} C_j)$ by induction. Multiplying the ratios from $j+1$ to $p+1$ proves (4).

## Two stages of an ordered clique

We show the following more precise claim. Let $Q$ be an induced subgraph of a fixed pattern $P$, with a set $A$ satisfying (2) for degrees in $Q$. Let $B=V(P)\setminus V(Q)$. Either $B$ is empty and $s=0$, or all vertices of $B$ have degree in $P$ at most $t$ and $\binom s2\ge pt$ with $s>t$. Then $P$ embeds in $G$.

Take a uniformly random ordered $(p+1)$-clique $z_1,\ldots,z_{p+1}$ in $G$. Reserve fixed distinct positions among the first $r+1$ for $A$ and assign these images at once. We use the ordered-clique method of Draganić and Sudakov [2], with the priority and anchor ideas of MattGaiser [3].

In rounds $1$ through $r+1$ embed the remaining vertices of $Q$. In rounds $r+2$ through $p+1$ embed $B$. In a round $i$ consider unplaced vertices in the current stage. Skip a vertex $v$ if $z_i$ is reserved for a neighbour of $v$. Its candidate set $S_i(v)$ otherwise consists of the common neighbours of the following images in $G$.

* Take the suffix $z_{i+1},\ldots,z_{p+1}$.
* Include the images of adjacent anchors reserved at earlier positions.
* Include the images of nonanchor neighbours placed in earlier rounds.

The set contains $z_i$, because all earlier placements saw the full later suffix. Call a vertex active if its set has size at least $2v(P)+2$. On the eligible active vertices greedily take an independent set by nonincreasing candidate size, with fixed tie breaking. Map these vertices in turn uniformly into their unused candidates avoiding the reserved images. This leaves at least half each set available at its sampling time.

Here is the counting rule used in both stages. For a fixed failed vertex record its placed neighbour images, their rounds or anchor positions, and which neighbours were absent. For each round of its stage record whether the vertex was skipped because of an anchor, inactive, or blocked by a selected neighbour. In the last case identify one such blocker. Apart from the images there are boundedly many records. For a fixed clique and record, the probability of consistency is at most the product of $2/|S_i(v)|$ over blocked rounds. Each indicated blocker was selected with at least as large a set. At its sampling time the conditional probability of its specified image is at most this factor. The factors are determined by the record and clique, so successive conditioning proves the assertion.

Now fix the recorded images and the parts of the clique outside the stage. Sum the product over the stage positions in increasing order of $i$. Each $S_i(v)$ is determined by the later positions and recorded data. An adjacent anchor has one prescribed image. An inactive round has boundedly many choices since $z_i\in S_i(v)$. A blocked round has at most $|S_i(v)|$ choices, cancelling its denominator. Thus for fixed data the sum of probabilities is bounded by a constant. No independence between different rounds is required.

For a failure in $Q$, let $h\le d$ be the number of placed neighbours in $Q$, including all $a$ adjacent anchors. Record in addition the entire suffix of length $s$. All its vertices form a clique and are adjacent to every recorded neighbour. The recorded anchors also form a clique. The tuple of length $h+s\le p$ therefore satisfies a pattern missing at most
$$
 \binom h2-\binom a2\le\binom{r+1-h}2=\binom{p+1-(h+s)}2
$$
edges by (3). Consequently (4) bounds the number of image records by $O_P(C_{p+1}/D)$. The empty tuple, if encountered, satisfies this bound directly. By the counting rule and division by $C_{p+1}$ the failure probability is $O_P(1/D)$.

For a failure in $B$ after success in $Q$, record the whole prefix of length $r+1$ and at most $t$ neighbour images. This costs at most $O_P(C_{r+1}N^t)$ choices. The counting rule still applies, as the candidate sets in this stage use only recorded neighbours and later clique positions. By the clique ratio bound,
$$
 \frac{C_{p+1}}{C_{r+1}}\ge(D/2)^s n^{\binom s2}.
$$
Since $N\le2D n^p$, $\binom s2\ge pt$ and $s>t$, the failure probability is again $O_P(1/D)$. The union bound proves the claim for $D$ sufficiently large.

## Deductions

For Theorem 1 take $P=Q=H$ and $s=0$ and apply the exchange inequality. The displayed bound on $m$ follows since the threshold is at least $3r^2/8$.

For Theorem 2 delete leaves one at a time, producing a connected graph $P$ of minimum degree at least two and unchanged excess $b$. Let $Q$ be induced by the vertices of $P$ of degree greater than $t$. Since $\sum_{x\in P}(d_P(x)-2)=2b$ and all summands are nonnegative,
$$
 v(Q)\le 2b/(t-1),\qquad
 e(Q)\le \tfrac12\sum_{x\in Q}d_P(x)\le b+v(Q).
$$
Apply the exchange inequality to $Q$ and the two-stage claim to $P$. Condition (1) also gives $s>t$.

To restore the leaves it suffices first to arrange minimum host degree at least $v(H)$. Iteratively delete host vertices of smaller degree. The deleted vertices induce a graph colourable with $v(H)$ colours, by reversing the order. There are therefore fewer than $nv(H)$ of them. Starting with this many additional vertices allows the same argument in the surviving host, by taking a subset of the required order for the embedding of $P$. Then reverse the leaf deletions greedily in the whole surviving host. This proves Theorem 2.

## References and credit

1. D. Bradač, L. Gishboliner and B. Sudakov, *On Ramsey size-linear graphs and related questions*, arXiv 2202.10388v2, Conjecture 1.
2. N. Draganić and B. Sudakov, *Ramsey Numbers of Sparse Graphs: The Power of Many Cliques*, arXiv 2612.02430, Section 2.
3. MattGaiser, Left to Solve notes for arXiv 2202.10388 on December 26, 2026, proposed decreasing candidate sizes, anchors and the neighbourhood counting condition underlying (2). The exchange optimisation and the split of the clique into two stages give the bounds proved here.

Prepared for independent review. This argument gives an upper bound and leaves the exact conjectured exponent open.
