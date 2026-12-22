/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 01:42:52 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/22 17:11:26 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	is_valid_rank(t_stack *stack, int rank)
{
	if (stack->rank == -1 || stack->rank != rank)
		return (0);
	return (1);
}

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

int stack_size(t_stack *stack)
{
<<<<<<< HEAD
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
=======
    int size;
	t_stack *first;
    
	first = stack;
	size = 1;
    while (stack->next!=first)
    {
        size++;
        stack = stack->next;
    }
    return (size);
>>>>>>> SimpleMediumSort
}
