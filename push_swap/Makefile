NAME = push_swap

CC = cc
CFLAGS = -Wall -Werror -Wextra

SRCS = main.c utils.c control.c list.c push.c radix.c reverse.c rotate.c stack.c swap.c split.c libft_utils.c sort.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re

