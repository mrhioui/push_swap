/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:57:07 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/23 15:10:01 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static void	insert_node(t_stack **Sstack, t_stack *new_node)
{
	if (*Sstack == NULL)
	{
		*Sstack = new_node;
		(*Sstack)->next = new_node;
		(*Sstack)->prev = new_node;
	}
	else
	{
		new_node->next = (*Sstack);
		new_node->prev = (*Sstack)->prev;
		new_node->prev->next = new_node;
		(*Sstack)->prev = new_node;
		*Sstack = new_node;
	}
}

static void	push_stack(t_stack **Fstack, t_stack **Sstack)
{
	t_stack	*new_node;

	if (*Fstack == NULL)
		return ;
	new_node = *Fstack;
	if ((*Fstack)->next == (*Fstack))
		*Fstack = NULL;
	else
	{
		(*Fstack)->next->prev = new_node->prev;
		*Fstack = new_node->next;
		new_node->prev->next = *Fstack;
	}
	insert_node(Sstack, new_node);
}

void	pa(t_stack **stackA, t_stack **stackB, t_bench *bench, int is_bench)
{
	if (*stackB == NULL)
		return ;
	push_stack(stackB, stackA);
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
	push_stack(stackA, stackB);
	if (is_bench)
	{
		bench->pb++;
		bench->total++;
	}
	else
		ft_printf("pb\n");
}
