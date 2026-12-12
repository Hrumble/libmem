CC=cc
CFLAGS=-Wall -Wextra -Werror
SRC_DIR=./src/
INCLUDES = -I./include/ -I./src/internal
BUILD_DIR=./build/

SOURCES = $(addprefix $(SRC_DIR)arena/, arena_new.c arena_hasspace.c arena_alloc.c)
OBJECTS = $(patsubst $(SRC_DIR)%.c, $(BUILD_DIR)%.o, $(SOURCES))

NAME=libmem.a

all: $(NAME)

debug: CFLAGS+= -g3 -fsanitize=address,undefined  -fno-omit-frame-pointer
debug: all

$(NAME): $(OBJECTS)
	ar rcs $(NAME) $(OBJECTS)

$(BUILD_DIR)%.o:$(SRC_DIR)%.c
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -rf $(BUILD_DIR)

fclean: clean
	rm -rf $(NAME)

re: fclean all
