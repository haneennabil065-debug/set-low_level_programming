#!/bin/bash
gcc -c *.c || exit 1
ar rcs liball.a *.o
