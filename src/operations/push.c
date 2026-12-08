/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:57:07 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/08 13:14:29 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pushStack(t_stack **Fstack, t_stack **Sstack)
{
	if (*Sstack == NULL)
	{
		return ;
	}
	(*Fstack)->value = (*Sstack)->value;
}

void	pa(t_stack **stackA, t_stack **stackB)
{
	pushStack(stackA, stackB);
	ft_printf("%s\n", "pa");
}

void	pb(t_stack **stackA, t_stack **stackB)
{
	pushStack(stackA, stackB);
	ft_printf("%s\n", "pb");
}
