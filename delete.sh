#!/usr/bin/env zsh
set -euo pipefail

target=()
for file in ./**/*.out; do
  if [[ $(file "$file") =~ ELF ]]; then
    target+=("$file")
  fi
done

git rm $target
