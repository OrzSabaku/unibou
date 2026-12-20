#!/usr/bin/env zsh
set -euo pipefail
setopt extended_glob

if (($# != 2)) || [[ $1 != [0-9](#c3) || $2 != [a-z] ]]; then
  # -u2はstderrに流すの意
  print -u2 -- "Usage: $0 <contest-number> <last-problem>"
  print -u2 -- "Example: $0 498 g"
  exit 1
fi

number="$1"
start=a
end="$2"
problem="abc${number}"

for d in {$start..$end}; do
  mkdir -p -- "$number/$d"
  (
    cd "$number/$d"
    oj d "https://atcoder.jp/contests/${problem}/tasks/${problem}_${d}"
  )
done
