#!/usr/bin/env zsh
set -euo pipefail

N=$1
start=a
end=$2

mkdir -p -- $N/{$start..$end}

cd "$N"

problem="abc${N}"
for d in *(/); do
  cd "$d"
  oj d https://atcoder.jp/contests/"${problem}"/tasks/"${problem}"_"${d}"
  cd -
done
