# Ramsey numbers with bounded edge excess

Proposed proofs by PythonProgrammer77 with Codex for the first two cases beyond the ones proved in [Bradač, Gishboliner and Sudakov, Conjecture 1](https://arxiv.org/pdf/2202.10388#page=1).

**General exponent.** For a connected graph of positive excess $b=e(H)-v(H)$ we obtain exponent $\sqrt{8b/3}+O(b^{1/3})$. For any graph of $m\ge1$ edges we obtain $\lceil\sqrt{8m/3}\rceil$. The [general bound](https://github.com/PythonProgrammer77/ramsey-bounded-excess/blob/main/asymptotic.pdf) gives explicit integer inequalities and uses no computation.

[Further embedding criteria](https://github.com/PythonProgrammer77/ramsey-bounded-excess/blob/main/extensions.pdf) cover a forest layer with a low-degree remainder and the complement of the incidence graph of the projective plane of order seven at exponent 108. The last section proves a barrier at factor 19/18 for the anchor counting test. Run **python3 sched.py** to check the five placements against **schedule.txt**.

**Fifth-power theorem.** Every fixed connected graph $H$ with $e(H)-v(H)\le 13$ satisfies $R(H,K_n)=O_H(n^5)$.

Read [the fifth-power paper](https://github.com/PythonProgrammer77/ramsey-bounded-excess/blob/main/quintic.pdf) or **quintic.md**. It uses the quartic case below. The proof also develops two general embedding tests, allowing a low-degree remainder or an extra matching.

**Quartic theorem.** Every fixed connected graph $H$ with $e(H)-v(H)\le 8$ satisfies $R(H,K_n)=O_H(n^4)$.

Read [the PDF](https://github.com/PythonProgrammer77/ramsey-bounded-excess/blob/main/quartic.pdf) or **proof.md**. The proof uses a finite classification of simple graphs with minimum degree three and maximum degree four. Pruning host edges and reversing degree-two suppressions account for graphs of unbounded order. The two-anchor matching argument handles the last 17 classes.

## Checking the fifth-power theorem

Run **bash quintic.sh g++ nauty-geng**. The check uses the high-degree catalogue, a search over low-degree attachments and a final elimination check. The expected output is in **quintic-check.txt**. The 89 last elimination orders are in **last.txt**. The first field is the graph6 string. The remaining fields are vertex numbers starting from zero.

The degree counts cover 7,458,771 high graphs. The second count covers 38,843,377,553,163 labelled low-vertex completions of the remaining assignments. The search visits 166,355,854 full graphs and handles the other completions in groups.

## Checking the quartic theorem

Run **bash run.sh** with nauty-geng, a C++20 compiler supporting unsigned 128-bit integers, and Python 3. The complete run regenerates the input, proves coverage by a degree-sequence recurrence, and checks all 207,986 structural witnesses independently of the search. The expected output is in **checked.txt**. The code uses assertions throughout.

[The compressed certificate](https://github.com/PythonProgrammer77/ramsey-bounded-excess/blob/main/witnesses.txt.xz) also permits a run without nauty. The first column is graph6, followed by the automorphism group order, the test and the witness. Partition sets are bit masks with vertex zero in the low bit. Run the following commands in the same directory as the sources.

    xz -dc witnesses.txt.xz | python3 verify.py
    g++ -std=c++20 -O3 quartic.cpp -o check
    xz -dc witnesses.txt.xz | cut -d' ' -f1 | ./check > regenerated.txt
    xz -dc witnesses.txt.xz | cmp - regenerated.txt

The first command checks the witnesses. The next three check distinctness, total mass and the deterministic reconstruction.

These computer-assisted proofs await independent review. The [Left to Solve problem](https://lefttosolve.com/p/arxiv-2202.10388) asks for every exponent. The general case from six onwards is open here. These papers have no Lean verification.
