#!/bin/bash
# one worker with two low-priority compile jobs over everything not matched yet. usage: runall.sh [extra bulk.py options]
cd "$(dirname "$0")/.."; exec python tools/bulk.py --max 100000 --time 540 --jobs 2 --retry --shard 0/1 "$@"
