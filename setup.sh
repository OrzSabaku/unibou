#!/usr/bin/env zsh
set -euo pipefail

number="$1"
start=a
end="$2"
problem="abc${number}"

for d in {$start..$end}; do
  mkdir -p -- "$number/$d"
  (
    cd "$number/$d"
    oj d https://atcoder.jp/contests/"${problem}"/tasks/"${problem}"_"${d}"
  )
done
