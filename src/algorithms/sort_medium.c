/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:37:50 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/19 00:38:15 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"
#include <math.h>

static void printstack(t_stack *stack)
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

static void debug_stacks(t_stack *a, t_stack *b)
{
	printf("\n--- A ---\n");
	a ? printstack(a) : printf("\n--- empty A ---\n");
	printf("\n--- B ?---\n");
	b ? printstack(b) : printf("\n--- empty B ---\n");
	;
	printf("\n");
}

// static void sort_threeA(t_stack **stack)
// {
// 	int first;
// 	int second;
// 	int third;

// 	first = (*stack)->rank;
// 	second = (*stack)->next->rank;
// 	third = (*stack)->prev->rank;

// 	if (first > second && second < third && first < third)
// 		sa(stack, NULL);
// 	else if  (first > second && second > third)
// 	{
// 		sa(stack, NULL);
// 		rra(stack, NULL);
// 	}
// 	else if  (first > second && second < third && first > third)
// 		ra(stack, NULL);
// 	else if  (first < second && second > third && first < third)
// 	{
// 		sa(stack, NULL);
// 		ra(stack, NULL);
// 	}
// 	else if  (first < second && second > third && first > third)
// 		rra(stack, NULL);
// }

void sort_threeB(t_stack **stack)
{
	int first;
	int second;
	int third;

	first = (*stack)->rank;
	second = (*stack)->next->rank;
	third = (*stack)->prev->rank;
	if (first < second && second < third)
	{
		sb(stack, NULL);
		rrb(stack, NULL);
	}
	else if (first < second && second > third && first < third)
		rb(stack, NULL);
	else if (first > second && second < third && first < third)
		rrb(stack, NULL);
	else if (first < second && second > third && first > third)
		sb(stack, NULL);
	else if (first > second && second < third && first > third)
	{
		sb(stack, NULL);
		rb(stack, NULL);
	}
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

// static int	position(t_stack *stack, int size, int start, int end)
// {
// 	int	i;
// 	int	pos;
// 	int	min;

// 	i = 0;
// 	pos = 0;
// 	min = stack->rank;
// 	while (i < size)
// 	{
// 		if (stack->rank < min)
// 		{
// 			min = stack->rank;
// 			pos = i;
// 		}
// 		stack = stack->next;
// 		i++;
// 	}
// 	return (pos);
// }

static void	push_min(t_stack **stackA, t_stack **stackB, int size, t_bench *bench)
{
	int	pos;

	pos = min_position(*stackA, size);
	if (pos <= size / 2)
	{
		while (pos > 0)
		{	
			ra(stackA, bench);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{	
			rra(stackA, bench);
			pos++;
		}
	}
	pb(stackA, stackB, bench);
	
}

void sort_medium(t_stack **stackA, t_stack **stackB, t_bench *bench)
{
	int size;
	int sqroot;
	int i;


	size = stack_size(*stackA);
	sqroot = sqrt(size);
	i = 0;
	
	sqroot = sqrt(size);
	//sort_threeA(stackA);
	debug_stacks(*stackA, *stackB);
	while (*stackA)
	{
		i = 0;
		//printf("sqroot:%d,size:%d\n",sqroot,size);
		while (i < sqroot&& *stackA)
		{
			push_min(stackA,stackB,size,bench);
			i++;
			size--;
		}
		debug_stacks(*stackA, *stackB);
	}
	while(*stackB)	
		pa(stackA,stackB,bench);
}
