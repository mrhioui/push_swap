# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/05 17:53:57 by haghomar          #+#    #+#              #
#    Updated: 2026/12/24 12:19:21 by haghomar         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = src/main.c

CC = cc
CFLAGS = -Wall -Wextra -Werror

DIRLIBFT = libft
LIBFT  = libft/libft.a
OUT = ./push_swap

SRCS = src/parsing/parsing_utils.c \
		src/parsing/validate_input.c \
		src/bench/benchmark.c \
		src/stack/stack_init_free.c\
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
all :
	${MAKE} -C ${DIRLIBFT}
	${CC} ${CFLAGS} ${NAME} ${SRCS} ${LIBFT} -o ${OUT} -lm

clean:
	$(MAKE) -C $(DIRLIBFT) clean

fclean: clean
	$(MAKE) -C $(DIRLIBFT) fclean

re: fclean all

.PHONY: all clean fclean re
