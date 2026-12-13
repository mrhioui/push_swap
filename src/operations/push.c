/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:57:07 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/13 23:42:56 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

// TODO: Move the top node from Sstack to the top of Fstack, updating both
// stacks' links and handling empty stacks safely.
void	pushStack(t_stack **Fstack, t_stack **Sstack)
{
	if (*Sstack == NULL)
	{
		return ;
	}
	(*Fstack)->value = (*Sstack)->value;
}

// TODO: Push the top node of stackB onto stackA; print and count pa only
// when a node was moved.
void	pa(t_stack **stackA, t_stack **stackB, t_bench *bench)
{
	pushStack(stackA, stackB);
	if (bench)
	{
		bench->pa++;
		bench->total++;
	}
	else
		ft_printf("%s\n", "pa");
}

// TODO: Push the top node of stackA onto stackB; print and count pb only
// when a node was moved.
void	pb(t_stack **stackA, t_stack **stackB, t_bench *bench)
{
	pushStack(stackA, stackB);
	if (bench)
	{
		bench->pb++;
		bench->total++;
	}
	else
		ft_printf("%s\n", "pb");
}
