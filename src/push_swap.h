/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:02:43 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/05 02:10:18 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdio.h>
#include "libft/libft.h"
#include "libft/ft_printf.h"
#include <stdlib.h>
typedef struct s_stack
{
    int             value;
    int             rank;
    struct s_stack  *next;
}  t_stack;

# endif
