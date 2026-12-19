CC=cc
CFLAGS=-Wall -Wextra -Werror
SRC_DIR=./src/
LIBFT_INCLUDE ?= ../libft/include/
INCLUDES = -I./include/ -I./src/internal -I$(LIBFT_INCLUDE)
BUILD_DIR=./build/

SOURCES = $(addprefix $(SRC_DIR)arena/, arena_new.c arena_alloc.c \
		  arena_realloc.c arena_free_all.c) \
		  $(addprefix $(SRC_DIR)utils/, align_forward.c)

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
