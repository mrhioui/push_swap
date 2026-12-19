# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/05 17:53:57 by haghomar          #+#    #+#              #
#    Updated: 2026/12/18 19:18:29 by haghomar         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = main.c

CC = cc
CFLAGS = -Wall -Wextra -Werror

DIRLIBFT = libft
LIBFT  = libft/libft.a
OUT = ./push_swap
LM  = lm
SRCS = src/parsing/parse_args.c \
		src/parsing/validate_input.c \
		src/stack/stack_init_free.c \
		src/stack/stack_utils.c \
		src/operations/swap.c \
		src/operations/reverse_retate.c \
		src/operations/retate.c \
		src/operations/push.c \
		src/algorithms/sort_complex.c \
		src/algorithms/sort_simple.c \
		src/algorithms/sort_medium.c \
		src/utils/retation.c 
all :
	${MAKE} -C ${DIRLIBFT}
	${CC} ${CFLAGS} ${NAME} -${LM} ${SRCS} ${LIBFT}  -o ${OUT}

clean:
	$(MAKE) -C $(DIRLIBFT) clean

fclean: clean
	$(MAKE) -C $(DIRLIBFT) fclean

re: fclean all

.PHONY: all clean fclean re
