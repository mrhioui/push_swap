# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/05 17:53:57 by haghomar          #+#    #+#              #
#    Updated: 2026/12/08 13:28:31 by morhioui         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = main.c

CC = cc
CFLAGS = -Wall -Wextra -Werror

DIRLIBFT = libft
LIBFT  = libft/libft.a
OUT = ./push_swap

SRCS = src/parsing/parse_args.c \
		src/parsing/validate_input.c \
		src/stack/stack_init_free.c.c \
		src/stack/stack_utils.c \
		src/operations/swap.c \
		src/operations/reverse_retate.c \
		src/operations/retate.c \
		src/operations/push.c \
		src/algorithms/sort_complex.c
all :
	${MAKE} -C ${DIRLIBFT}
	${CC} ${CFLAGS} ${NAME} ${SRCS} ${LIBFT} -o ${OUT}

clean:
	$(MAKE) -C $(DIRLIBFT) clean

fclean: clean
	$(MAKE) -C $(DIRLIBFT) fclean

re: fclean all

.PHONY: all clean fclean re
