/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:42:52 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/25 04:42:45 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	assign_ranks(t_stack *stack)
{
	t_stack	*current;
	t_stack	*scan;
	int		rank;

	if (!stack)
		return ;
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
			if (scan == stack)
				break ;
		}
		current->rank = rank;
		current = current->next;
		if (current == stack)
			break ;
	}
}

int	stack_is_sorted(t_stack *stack)
{
	t_stack	*first;

	if (!stack)
		return (1);
	first = stack;
	while (stack->next != first)
	{
		if (stack->rank > stack->next->rank)
			return (0);
		stack = stack->next;
	}
	return (1);
}

int	stack_size(t_stack *stack)
{
	int		size;
	t_stack	*head;

	if (!stack)
		return (0);
	head = stack;
	size = 0;
	while (1)
	{
		size++;
		stack = stack->next;
		if (stack == head)
			break ;
	}
	return (size);
}
