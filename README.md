# Libmem
Libmem is a simple library that contains multiple memory utils, it was written because I wanted to be the author of every single part of my code, and therefore was not able to use an already existing (better) memory management library.<br>

# Installation

Libmem depends on libft, to avoid library duplication, libft is not included with libmem. When building with make,
ensure you specify the path to the libft header file, available at: (https://github.com/hrumble/libft). 
```sh
$ make LIBFT_INCLUDE=./libft/include/
```
this will create the static library libmem.a which you can then link into
your project. Do not forget to also link with libft by using `-lft`

if `LIBFT_INCLUDE` is not specify, it will default to `../libft/include/`. Of course you can always dirty your hands in the makefile if you want to.

to clean, use `make clean` or `make fclean`

The library can also be compiled in debug mode, which adds the following flags:
```
debug: CFLAGS+= -g3 -fsanitize=address,undefined  -fno-omit-frame-pointer
```

using `make debug`

# Features
