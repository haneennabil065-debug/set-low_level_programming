#!/bin/bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -c *.c || exit 1
ar rcs liball.a *.o
