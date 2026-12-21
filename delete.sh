#!/usr/bin/env zsh
set -euo pipefail

target=()
for file in ./**/*.out; do
  if [[ $(file -b "$file") =~ ELF ]]; then
    target+=("$file")
  fi
done

if (( ${#target} > 0 )); then
  git rm $target
else
  print -u2 "There are not targets"
fi
