/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:02:43 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/07 04:51:02 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdio.h>
#include "libft/libft.h"
#include "libft/ft_printf.h"
#include <stdlib.h>
int ValidParsing(char **av, int ac);
typedef struct s_stack
{
	int             value;
    int             rank;
    struct s_stack  *next;
	struct s_stack	*prev;
}  t_stack;
void Parsing(t_stack **stack,char **av, int ac);
void retateStack(t_stack **stack);
void reverseRotateStack(t_stack **stack);
# endif
