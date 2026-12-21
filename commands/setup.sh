#!/usr/bin/env zsh
set -euo pipefail
setopt extended_glob

number="${1-}"
start=a
end="${2-g}"
contest="${3-abc}"

if (( $# > 2 )) || [[ "$number" != [0-9](#c3) || "$end" != [a-z] || "${contest}" != [a-z](#c3) ]]; then
  # -u2はstderrに流すの意
  print -u2 -- "Usage: $0 <contest-number> [last-problem] [contest]"
  print -u2 -- "Example: $0 498 g abc"
  exit 1
fi

problem="${contest}${number}"

for d in {$start..$end}; do
  mkdir -p -- "${number}/${d}"
  cp -- ./template.cpp "${number}/${d}/${d}.cpp"
  (
    cd "$number/$d"
    oj d "https://atcoder.jp/contests/${problem}/tasks/${problem}_${d}"
  )
done
