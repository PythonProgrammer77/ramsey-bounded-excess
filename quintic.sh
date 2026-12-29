#!/usr/bin/env bash
set -euo pipefail
work=$(mktemp -d)
echo "Temporary output in $work"
compiler=$1
geng=$2
"$compiler" -std=c++20 -O3 -Wall -Wextra catalogue.cpp -o "$work/catalogue"
"$compiler" -std=c++20 -O3 -Wall -Wextra attachments.cpp -o "$work/attachments"
for h in {8..13}; do
    bash generate.sh "$work" "$geng" "$h"
    "$work/attachments" <"$work/frontier$h" >"$work/exceptions$h"
done
cat "$work"/exceptions{8..13} | python3 last.py >"$work/orders"
echo "Total orders"
wc -l <"$work/orders"
