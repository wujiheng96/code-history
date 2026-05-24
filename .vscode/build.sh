#!/bin/bash

file="$1"
out="$2"

mkdir -p "$(dirname "$out")"

ext="${file##*.}"

if [[ "$ext" == "c" ]]; then
    clang --std=c17 -g "$file" -o "$out"
else
    clang++ --std=c++23 -g "$file" -o "$out" -fstandalone-debug
fi