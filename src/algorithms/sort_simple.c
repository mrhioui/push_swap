/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 01:52:17 by haghomar          #+#    #+#             */
<<<<<<< Updated upstream
/*   Updated: 2026/12/22 12:33:32 by morhioui         ###   ########.fr       */
=======
/*   Updated: 2026/12/21 17:05:59 by morhioui         ###   ########.fr       */
>>>>>>> Stashed changes
=======
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 01:52:17 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/21 17:28:32 by haghomar         ###   ########.fr       */
>>>>>>> SimpleMediumSort
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

<<<<<<< HEAD
static void	sort_threea(t_stack **stack, t_bench *bench, int is_bench)
{
	int	first;
	int	second;
	int	third;
=======
void printstack(t_stack *stack)
{
	int i;
	t_stack *first;

	i = 0;
	first = stack;
	printf("Node [%d] | Value: %d | Rank: %d\n",
		   i, stack->value, stack->rank);
	stack = stack->next;
	i++;
	while (stack != first)
	{
		printf("Node [%d] | Value: %d | Rank: %d\n",
			   i, stack->value, stack->rank);
		stack = stack->next;
		i++;
	}
}


void sort_threeA(t_stack **stack)
{
	int first;
	int second;
	int third;
>>>>>>> SimpleMediumSort

	first = (*stack)->rank;
	second = (*stack)->next->rank;
	third = (*stack)->prev->rank;
<<<<<<< HEAD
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
=======

	if (first > second && second < third && first < third)
		sa(stack, NULL);
	else if  (first > second && second > third)
	{
		sa(stack, NULL);
		rra(stack, NULL);
	}
	else if  (first > second && second < third && first > third)
		ra(stack, NULL);
	else if  (first < second && second > third && first < third)
	{
		sa(stack, NULL);
		ra(stack, NULL);
	}
	else if  (first < second && second > third && first > third)
		rra(stack, NULL);
}

int is_sorted(t_stack *stack)
{
	t_stack *first;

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

void debug_stacks(t_stack *a, t_stack *b)
{
	printf("\n--- A ---\n");
	a ? printstack(a) : printf("\n--- empty A ---\n");
	printf("\n--- B ?---\n");
	b ? printstack(b) : printf("\n--- empty B ---\n");
	;
	printf("\n");
>>>>>>> SimpleMediumSort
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

<<<<<<< HEAD
static void	push_min(t_stack **stackA, t_stack **stackB, int size,
		t_bench *bench, int is_bench)
=======
static void	push_min(t_stack **stackA, t_stack **stackB, int size, t_bench *bench)
>>>>>>> SimpleMediumSort
{
	int	pos;

	pos = min_position(*stackA, size);
	if (pos <= size / 2)
	{
		while (pos > 0)
<<<<<<< HEAD
		{
			ra(stackA, bench, is_bench);
=======
		{	
			ra(stackA, bench);
>>>>>>> SimpleMediumSort
			pos--;
		}
	}
	else
	{
		while (pos < size)
<<<<<<< HEAD
		{
			rra(stackA, bench, is_bench);
			pos++;
		}
	}
	pb(stackA, stackB, bench, is_bench);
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
		bench->stategy = "simple / O(n)";
	}
=======
		{	
			rra(stackA, bench);
			pos++;
		}
	}
	pb(stackA, stackB, bench);
	
}

void	simple_sort(t_stack **stackA, t_stack **stackB, t_bench *bench)
{
	int	size;

>>>>>>> SimpleMediumSort
	if (is_sorted(*stackA))
		return ;
	size = stack_size(*stackA);
	while (size > 3)
<<<<<<< HEAD
		push_min(stackA, stackB, size--, bench, is_bench);
	if (size == 3)
		sort_threea(stackA, bench, is_bench);
	else if ((*stackA)->rank > (*stackA)->next->rank)
		sa(stackA, bench, is_bench);
	while (*stackB)
		pa(stackA, stackB, bench, is_bench);
}
=======
		push_min(stackA, stackB, size--, bench);
	if (size == 3)
		sort_threeA(stackA);
	else if ((*stackA)->rank > (*stackA)->next->rank)
		sa(stackA, bench);
	while (*stackB)
		pa(stackA, stackB, bench);
}
>>>>>>> SimpleMediumSort
