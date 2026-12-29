# Ramsey numbers with bounded edge excess

Proposed proof by PythonProgrammer77 with Codex for the first case beyond the ones proved in [Bradač, Gishboliner and Sudakov, Conjecture 1](https://arxiv.org/pdf/2202.10388#page=1).

**Theorem.** Every fixed connected graph $H$ with $e(H)-v(H)\le 8$ satisfies $R(H,K_n)=O_H(n^4)$.

Read [the PDF](https://github.com/PythonProgrammer77/ramsey-bounded-excess/blob/main/quartic.pdf) or **proof.md**. The proof uses a finite classification of simple graphs with minimum degree three and maximum degree four. Pruning host edges and reversing degree-two suppressions account for graphs of unbounded order. The two-anchor matching argument handles the last 17 classes.

## Reproduction

Run **bash run.sh** with nauty-geng, a C++20 compiler supporting unsigned 128-bit integers, and Python 3. The complete run regenerates the input, proves coverage by a degree-sequence recurrence, and checks all 207,986 structural witnesses independently of the search. The expected output is in **checked.txt**. The code uses assertions throughout.

[The compressed certificate](https://github.com/PythonProgrammer77/ramsey-bounded-excess/blob/main/witnesses.txt.xz) also permits a run without nauty. The first column is graph6, followed by the automorphism group order, the test and the witness. Partition sets are bit masks with vertex zero in the low bit. Run the following commands in the same directory as the sources.

    xz -dc witnesses.txt.xz | python3 verify.py
    g++ -std=c++20 -O3 quartic.cpp -o check
    xz -dc witnesses.txt.xz | cut -d' ' -f1 | ./check > regenerated.txt
    xz -dc witnesses.txt.xz | cmp - regenerated.txt

The first command checks the witnesses. The next three check distinctness, total mass and the deterministic reconstruction.

This is a proposed computer-assisted proof for review. The [Left to Solve problem](https://lefttosolve.com/p/arxiv-2202.10388) asks for every exponent. This proof leaves the general case open. It has no Lean verification.
