#!/usr/bin/env bash
set -euo pipefail
d=$1
geng=$2
h=$3
{
    "$geng" -qD4 "$h" "$((5*h-39)):$((2*h))"
    if (( h<13 )); then
        echo -
        minimum=$((2*h-21))
        if (( minimum<0 )); then minimum=0; fi
        "$geng" -qD5 -d"$minimum" "$h" "$((5*h-37)):$((h+13))"
    fi
} | "$d/catalogue" "$h" >"$d/frontier$h"
