/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:42:52 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/12 22:05:12 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	is_valid_rank(t_stack *stack, int rank)
{
	if (stack->rank == -1 || stack->rank != rank)
		return (0);
	return (1);
}

int	stack_is_sorted(t_stack *stack)
{
	t_stack	*head;
	int		rank;

	if (!stack)
		return (1);
	head = stack;
	rank = 0;
	while (1)
	{
		if (!is_valid_rank(stack, rank++))
			return (0);
		stack = stack->next;
		if (!stack || stack == head)
			break ;
	}
	return (1);
}

int	stack_size(t_stack *stack)
{
	t_stack	*head;
	int		size;

	if (!stack)
		return (0);
	head = stack;
	size = 0;
	do
	{
		size++;
		stack = stack->next;
	} while (stack && stack != head);
	return (size);
}

void	assign_ranks(t_stack *stack)
{
	t_stack	*current;
	t_stack	*scan;
	int		rank;

	if (!stack)
		return ;
	current = stack;
	do
	{
		rank = 0;
		scan = stack;
		do
		{
			if (scan->value < current->value)
				rank++;
			scan = scan->next;
		} while (scan && scan != stack);
		current->rank = rank;
		current = current->next;
	} while (current && current != stack);
}
