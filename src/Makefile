# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/05 17:53:57 by haghomar          #+#    #+#              #
#    Updated: 2026/12/07 23:18:00 by haghomar         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = main.c

CC = cc
CFLAGS = -Wall -Wextra -Werror

DIRLIBFT = libft
LIBFT  = libft/libft.a
OUT = ./push_swap

SRCS = parsing/parse_args.c \
		parsing/validate_input.c \
		operations/swap.c \
		operations/reverse_rotate.c \
		operations/rotate.c \
		operations/push.c
all :
	${MAKE} -C ${DIRLIBFT}
	${CC} ${CFLAGS} ${NAME} ${SRCS} ${LIBFT} -o ${OUT}

clean:
	$(MAKE) -C $(DIRLIBFT) clean

fclean: clean
	$(MAKE) -C $(DIRLIBFT) fclean

re: fclean all

.PHONY: all clean fclean re
