#!/usr/bin/env zsh
set -euo pipefail

target=()
# パターンに一致するファイルがないときに
# エラーを出さずに何も返さないを返す
for file in ./**/*.out(N); do
  if [[ $(file -b "$file") =~ ELF ]]; then
    target+=("$file")
  fi
done

if (( ${#target} == 0 )); then
  print -u2 -- "There are not targets"
  exit 0
fi

rm -- $target
