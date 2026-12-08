/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:42:52 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/08 08:48:12 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	assign_ranks(t_stack *stack)
{
	t_stack	*current;
	t_stack	*scan;
	int		rank;

	current = stack;
	while (current)
	{
		rank = 0;
		scan = stack;
		while (scan)
		{
			if (scan->value < current->value)
				rank++;
			scan = scan->next;
		}
		current->rank = rank;
		current = current->next;
	}
}

int	stack_is_sorted(t_stack *stack)
{
	int	rank;

	rank = 0;
	while (stack)
	{
		if (stack->rank == -1 || rank != stack->rank)
			return (0);
		rank++;
		stack = stack->next;
	}
	return (1);
}

int	stack_size(t_stack *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}
