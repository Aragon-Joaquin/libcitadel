## Citadel lib

A C11 Library re-implementation of utilities that high level languages have but for C.

Inspired by [headerphant](https://github.com/hoff-dot-world/headerphant/).

### How to use it:

Installation:

```sh
git submodule add git@github.com:Aragon-Joaquin/libcitadel.git
git submodule update --remote #updating
```

For compiling using as build system Makefile (adjust it on your preferences):

```mk
#Location of the lib
CITADEL_DIR:=./libcitadel
CITADEL_SRCS:=$(wildcard $(CITADEL_DIR)/_internal/*.c)

# -I means you can just do: #include "dsa/vector.h"

build:
	@gcc main.c $(CITADEL_SRCS) -o build/server -I. -I$(CITADEL_DIR)

.PHONY: build
```
