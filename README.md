# Libmem
Libmem is a simple library that contains multiple memory utils, it was written because I wanted to be the author of every single part of my code, and therefore was not able to use an already existing (better) memory management library.<br>

# Installation

use `make` to build the library.
```sh
$ make
```
this will create the static library libmem.a which you can then link into
your project.

to clean, use `make clean` or `make fclean`

The library can also be compiled in debug mode, which adds the following flags:
```
debug: CFLAGS+= -g3 -fsanitize=address,undefined  -fno-omit-frame-pointer
```

using `make debug`

# Features
