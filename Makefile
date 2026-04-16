NAME	= push_swap

CC		= cc
CFLAGS	= -Wall -Wextra -Werror -I include

SRC		= src/main.c \
		  src/stack.c \
		  src/error.c \
		  src/utils.c \
		  src/parsing.c \
		  src/disorder.c \
		  src/strategy.c \
		  src/operations_swap.c \
		  src/operations_push.c \
		  src/operations_rotate.c \
		  src/operations_reverse_rotate.c \
		  src/algo_simple.c\
		  src/algo_stubs.c\
		  src/algo_complex.c\
		  src/indexing.c\
		  src/algo_small.c\
		  src/split.c\
		  src/bench.c\
		  src/bench_utils.c

OBJ		= $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
