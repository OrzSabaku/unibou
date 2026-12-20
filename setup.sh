#!/usr/bin/env zsh
set -euo pipefail
setopt extended_glob

number="$1"
start=a
end="${2:-g}"
problem="abc${number}"

echo $start $end $problem

if ! (($# == 1 || $# == 2)) || [[ "$number" != [0-9](#c3) || "$end" != [a-z] ]]; then
  # -u2はstderrに流すの意
  print -u2 -- "Usage: $0 <contest-number> [last-problem]"
  print -u2 -- "Example: $0 498 g"
  exit 1
fi

for d in {$start..$end}; do
  mkdir -p -- "$number/$d"
  (
    cd "$number/$d"
    oj d "https://atcoder.jp/contests/${problem}/tasks/${problem}_${d}"
  )
done
