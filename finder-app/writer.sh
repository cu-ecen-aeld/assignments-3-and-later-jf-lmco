#!/usr/bin/env bash

if [[ -z ${1}  || -z ${2} ]]; then
    echo "Usage $O <filename> <text>"
    exit 1
fi

filename=$1
dirpath=`dirname ${filename}`
text=$2


if [[ ! -d ${dirpath} ]]; then
    mkdir -p ${dirpath}
fi

echo "${text}" > ${filename}