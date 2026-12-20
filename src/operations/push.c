/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:57:07 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/20 15:28:07 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static void	pushStack(t_stack **Fstack, t_stack **Sstack)
{
	t_stack	*newNode;

	if (*Fstack == NULL)
		return ;
	newNode = *Fstack;
	if ((*Fstack)->next == (*Fstack))
		*Fstack = NULL;
	else
	{
		(*Fstack)->next->prev = newNode->prev;
		*Fstack = newNode->next;
		newNode->prev->next = *Fstack;
	}
	if (*Sstack == NULL)
	{
		*Sstack = newNode;
		(*Sstack)->next = newNode;
		(*Sstack)->prev = newNode;
	}
	else
	{
		newNode->next = (*Sstack);
		newNode->prev = (*Sstack)->prev;
		newNode->prev->next = newNode;
		(*Sstack)->prev = newNode;
		*Sstack = newNode;
	}
}

void	pa(t_stack **stackA, t_stack **stackB, t_bench *bench, int is_bench)
{
	if (*stackB == NULL)
		return ;
	pushStack(stackB, stackA);
	if (is_bench)
	{
		bench->pa++;
		bench->total++;
	}
	else
		ft_printf("pa\n");
}

void	pb(t_stack **stackA, t_stack **stackB, t_bench *bench, int is_bench)
{
	if (*stackA == NULL)
		return ;
	pushStack(stackA, stackB);
	if (is_bench)
	{
		bench->pb++;
		bench->total++;
	}
	else
		ft_printf("pb\n");
}