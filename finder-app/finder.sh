#!/usr/bin/env bash

if [[ -z ${1}  || -z ${2} ]]; then
    echo "Usage $O <filesdir> <searchstr>"
    exit 1
fi

filesdir=$1
searchstr=$2

if [[ ! -d ${filesdir} ]]; then
    echo "filesdir must be a directory: $1"
    exit 1
fi

# -l for file names only , -I to ignore binary files
filecnt=`grep -rIl ${searchstr} ${filesdir} | wc -l`
linecnt=`grep -rI ${searchstr} ${filesdir} | wc -l`

echo "The number of files are ${filecnt} and the number of matching lines are ${linecnt}"