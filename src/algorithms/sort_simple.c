/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 01:52:17 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/24 15:39:34 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static void	sort_threea(t_stack **stack, t_bench *bench, int is_bench)
{
	int	first;
	int	second;
	int	third;

	first = (*stack)->rank;
	second = (*stack)->next->rank;
	third = (*stack)->prev->rank;
	if (first > second && second < third && first < third)
		sa(stack, bench, is_bench);
	else if (first > second && second > third)
	{
		sa(stack, bench, is_bench);
		rra(stack, bench, is_bench);
	}
	else if (first > second && second < third && first > third)
		ra(stack, bench, is_bench);
	else if (first < second && second > third && first < third)
	{
		sa(stack, bench, is_bench);
		ra(stack, bench, is_bench);
	}
	else if (first < second && second > third && first > third)
		rra(stack, bench, is_bench);
}

static int	min_position(t_stack *stack, int size)
{
	int	i;
	int	pos;
	int	min;

	i = 0;
	pos = 0;
	min = stack->rank;
	while (i < size)
	{
		if (stack->rank < min)
		{
			min = stack->rank;
			pos = i;
		}
		stack = stack->next;
		i++;
	}
	return (pos);
}

static void	push_min(t_stack **stackA, t_stack **stackB, int size,
		t_bench *bench)
{
	int	pos;

	pos = min_position(*stackA, size);
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			ra(stackA, bench, bench != NULL);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			rra(stackA, bench, bench != NULL);
			pos++;
		}
	}
	pb(stackA, stackB, bench, bench != NULL);
}

static int	is_sorted(t_stack *stack)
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

void	simple_sort(t_stack **stackA, t_stack **stackB, t_bench *bench,
		int is_bench)
{
	int		size;
	double	disorder;

	disorder = compute_disorder(*stackA);
	if (is_bench)
	{
		bench->disorder = disorder;
		bench->stategy = "simple / O(n^2)";
	}
	if (is_sorted(*stackA))
		return ;
	size = stack_size(*stackA);
	while (size > 3)
	{
		if (is_bench)
			push_min(stackA, stackB, size--, bench);
		else
			push_min(stackA, stackB, size--, NULL);
	}
	if (size == 3)
		sort_threea(stackA, bench, is_bench);
	else if ((*stackA)->rank > (*stackA)->next->rank)
		sa(stackA, bench, is_bench);
	while (*stackB)
		pa(stackA, stackB, bench, is_bench);
}
