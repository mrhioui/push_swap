/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:57:07 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/17 18:58:01 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static void	detach_node(t_stack **Sstack, t_stack *node)
{
	if (node->next == node)
		*Sstack = NULL;
	else
	{
		node->prev->next = node->next;
		node->next->prev = node->prev;
		*Sstack = node->next;
	}
}

static void	insert_node(t_stack **Fstack, t_stack *node)
{
	t_stack	*tail;

	if (!*Fstack)
	{
		node->next = node;
		node->prev = node;
	}
	else
	{
		tail = (*Fstack)->prev;
		node->next = *Fstack;
		node->prev = tail;
		tail->next = node;
		(*Fstack)->prev = node;
	}
	*Fstack = node;
}

static void	push_stack(t_stack **Fstack, t_stack **Sstack)
{
	t_stack	*node;

	if (!Fstack || !Sstack || !*Sstack)
		return ;
	node = *Sstack;
	detach_node(Sstack, node);
	insert_node(Fstack, node);
}

void	pa(t_stack **stackA, t_stack **stackB, t_bench *bench, int is_bench)
{
	if (!stackA || !stackB || !*stackB)
		return ;
	push_stack(stackA, stackB);
	if (is_bench)
	{
		bench->pa++;
		bench->total++;
	}
	else
		ft_printf("%s\n", "pa");
}

void	pb(t_stack **stackA, t_stack **stackB, t_bench *bench, int is_bench)
{
	if (!stackA || !stackB || !*stackA)
		return ;
	push_stack(stackB, stackA);
	if (is_bench)
	{
		bench->pb++;
		bench->total++;
	}
	else
		ft_printf("%s\n", "pb");
}
