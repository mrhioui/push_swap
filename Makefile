# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/05 17:53:57 by haghomar          #+#    #+#              #
#    Updated: 2026/12/25 04:18:38 by morhioui         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
BONUS = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

DIRLIBFT = libft
LIBFT = $(DIRLIBFT)/libft.a

SRCS = src/main.c \
		src/parsing/parsing_utils.c \
		src/parsing/validate_input.c \
		src/bench/benchmark.c \
		src/stack/stack_init_free.c \
		src/stack/stack_utils.c \
		src/operations/swap.c \
		src/operations/reverse_rotate.c \
		src/operations/rotate.c \
		src/operations/push.c \
		src/algorithms/sort_simple.c \
		src/algorithms/sort_medium.c \
		src/algorithms/sort_complex.c \
		src/algorithms/sort_adaptive.c \
		src/utils/utils_func.c

BONUS_SRCS = bonus/main.c \
		bonus/stack/stack_init_free.c \
		bonus/stack/stack_utils.c \
		bonus/parsing/validate_input.c \
		bonus/parsing/parsing_utils.c \
		bonus/parsing/read_operations_bonus.c \
		bonus/get_next_line/get_next_line.c \
		bonus/get_next_line/get_next_line_utils.c \
		bonus/operations/swap.c \
		bonus/operations/rotate.c \
		bonus/operations/push.c \
		bonus/operations/reverse_rotate.c

OBJS = $(SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME) -lm

bonus: $(BONUS)

$(BONUS): $(BONUS_OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(LIBFT) -o $(BONUS)

$(LIBFT): 
	$(MAKE) -C $(DIRLIBFT)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)
	$(MAKE) -C $(DIRLIBFT) clean

fclean: clean
	rm -f $(NAME) $(BONUS)
	$(MAKE) -C $(DIRLIBFT) fclean

re: fclean
	$(MAKE) all

.PHONY: all bonus clean fclean re