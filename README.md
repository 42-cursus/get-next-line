# get-next-line

> A C function that returns one line at a time from a file descriptor.

42 school project (cursus).

## Overview

`char *get_next_line(int fd);` returns the next line, including the `\n` if there is one, or `NULL` at end of file or on error. The caller frees the line.

The bonus version keeps one buffer per file descriptor, so several files can be read in turn. `BUFFER_SIZE` defaults to 5.

## Build / Setup

There is no Makefile: compile the sources with your program.

```sh
git clone https://github.com/42-cursus/get-next-line.git
cd get-next-line
```

```sh
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 main.c get_next_line.c get_next_line_utils.c
# bonus (OPEN_MAX is not defined by the headers on Linux)
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 -D OPEN_MAX=1024 main.c get_next_line_bonus.c get_next_line_utils_bonus.c
```

## Usage

```c
#include "get_next_line.h" // or "get_next_line_bonus.h"

char *line = get_next_line(fd);
```

## Structure

- `get_next_line*.c`, `get_next_line*.h` — mandatory and bonus sources
- `tests.c`, `moulinette.c`, `heaven.txt`, `hell.txt` — test files
- `en.subject.pdf`, `correction_sheet.png` — subject and evaluation sheet
