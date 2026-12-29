#!/usr/bin/env bash
set -euo pipefail
geng=${GENG:-nauty-geng}
out=$(mktemp -d)
echo "Temporary output in $out"
g++ -std=c++20 -O3 -Wall -Wextra quartic.cpp -o "$out/check"
for n in {4..16}; do
    "$geng" -q -d3D4 "$n" "0:$((n+8))"
done | "$out/check" >"$out/cert"
python3 verify.py <"$out/cert"
