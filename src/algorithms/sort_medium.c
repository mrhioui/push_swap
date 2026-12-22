/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:37:50 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/22 11:18:52 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

// static void	sort_threeB(t_stack **stack)
// {
// 	int	first;
// 	int	second;
// 	int	third;

// 	first = (*stack)->rank;
// 	second = (*stack)->next->rank;
// 	third = (*stack)->prev->rank;
// 	if (first < second && second < third)
// 	{
// 		sb(stack, NULL);
// 		rrb(stack, NULL);
// 	}
// 	if (first < second && second > third && first < third)
// 		rb(stack, NULL);
// 	if (first > second && second < third && first < third)
// 		rrb(stack, NULL);
// 	if (first < second && second > third && first > third)
// 		sb(stack, NULL);
// 	if (first > second && second < third && first > third)
// 	{
// 		sb(stack, NULL);
// 		rb(stack, NULL);
// 	}
// }

static int	max_pos(t_stack *satck, int size)
{
	t_stack	*cur;
	int		i;
	int		pos;
	int		max;

	cur = satck;
	max = satck->rank;
	pos = 0;
	i = 0;
	while (i < size)
	{
		if (cur->rank > max)
		{
			max = cur->rank;
			pos = i;
		}
		cur = cur->next;
		i++;
	}
	return (pos);
}

static void	sort_a(t_stack **stackA, t_stack **stackB, t_bench *bench,
		int chunk, int is_bench)
{
	int	i;

	// int	size;
	// size = stack_size(*stackA);
	i = 0;
	while (*stackA)
	{
		if ((*stackA)->rank <= i)
		{
			pb(stackA, stackB, bench, is_bench);
			rb(stackB, bench, is_bench);
			i++;
		}
		else if ((*stackA)->rank <= i + chunk)
		{
			pb(stackA, stackB, bench, is_bench);
			i++;
		}
		else
			ra(stackA, bench, is_bench);
		if ((*stackB) && (*stackB)->rank < (*stackB)->next->rank)
			sb(stackB, bench, is_bench);
		// debug_stacks(*stackA,*stackB);
		// if (i==4)
		// 	break ;
	}
}

static void	sort_b(t_stack **stackA, t_stack **stackB, t_bench *bench,
		int is_bench)
{
	int	size;
	int	pos;

	size = stack_size(*stackB);
	while (*stackB)
	{
		pos = max_pos(*stackB, size);
		if (pos <= size / 2)
			while (pos > 0)
			{
				rb(stackB, bench, is_bench);
				pos--;
			}
		else
		{
			pos = size - pos;
			while (pos > 0)
			{
				rrb(stackB, bench, is_bench);
				pos--;
			}
		}
		pa(stackA, stackB, bench, is_bench);
		size--;
	}
}

void	sort_medium(t_stack **stackA, t_stack **stackB, t_bench *bench,
		int is_bench)
{
	int chunk;
	double disorder;

	disorder = compute_disorder(*stackA);
	if (is_bench)
	{
		bench->disorder = disorder;
		bench->stategy = "Medium / O(n√n)";
	}
	chunk = sqrt(stack_size(*stackA));
	if (chunk < 1)
		chunk = 1;
	sort_a(stackA, stackB, bench, chunk, is_bench);
	sort_b(stackA, stackB, bench, is_bench);
}