/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:57:07 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/09 13:05:23 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	push_stack(t_stack **Fstack, t_stack **Sstack)
{
	t_stack	*node;

	if (!Fstack || !Sstack || !*Sstack)
		return ;
	node = *Sstack;
	*Sstack = node->next;
	if (*Sstack)
		(*Sstack)->prev = NULL;
	node->prev = NULL;
	node->next = *Fstack;
	if (*Fstack)
		(*Fstack)->prev = node;
	*Fstack = node;
}

void	pa(t_stack **stackA, t_stack **stackB, t_bench *bench)
{
	if (!stackA || !stackB || !*stackB)
		return ;
	push_stack(stackA, stackB);
	if (bench)
	{
		bench->pa++;
		bench->total++;
	}
	ft_printf("%s\n", "pa");
}

void	pb(t_stack **stackA, t_stack **stackB, t_bench *bench)
{
	if (!stackA || !stackB || !*stackA)
		return ;
	push_stack(stackB, stackA);
	if (bench)
	{
		bench->pb++;
		bench->total++;
	}
	ft_printf("%s\n", "pb");
}
