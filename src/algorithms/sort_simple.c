/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 01:52:17 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/16 01:32:29 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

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

void sort_threeA(t_stack **stack)
{
	int first;
	int second;
	int third;

	first = (*stack)->rank;
	second = (*stack)->next->rank;
	third = (*stack)->prev->rank;

	if (first > second && second < third && first < third)
		sa(stack, NULL);
	else if (first > second && second > third)
	{
		sa(stack, NULL);
		rra(stack, NULL);
	}
	else if (first > second && second < third && first > third)
		ra(stack, NULL);
	else if (first < second && second > third && first < third)
	{
		sa(stack, NULL);
		ra(stack, NULL);
	}
	else if (first < second && second > third && first > third)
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
}

void bubble_sort(t_stack **stackA, t_stack **stackB, int ac)
{
	int size;
	int pass;
	int i;
	int inb;

	inb = 0;
	printf("ac:%d\n", ac);
	size = stack_size(*stackA);
	pass = size - 1;
	printf("pass:%d\n",pass);
	sort_threeA(stackA);
	while (pass > 0)
	{
		i = 0;
		while (i < pass/2)
		{
			printf("here1\n");
			pb(stackA, stackB, NULL);
			pb(stackA, stackB, NULL);
			pb(stackA, stackB, NULL);			
		//debug_stacks(*stackA,*stackB);
			if (*stackA)
			{
				sort_threeA(stackA);
				sort_threeA(stackA);
				sort_threeA(stackA);
			}
			if (*stackB)
			{
				sort_threeB(stackB);
				sort_threeB(stackB);
				sort_threeB(stackB);
			}
			// if (stackA && *stackA && stack_size(*stackA) >= 3)
			// 	sort_threeA(stackA);
			//if (!*stackA || (*stackB)->rank < (*stackA)->rank)
			// pa(stackA, stackB, NULL);
			// pa(stackA, stackB, NULL);
			// pa(stackA, stackB, NULL);
			i++;
			//debug_stacks(*stackA,*stackB);
		}
		while (i < pass)
		{
			printf("here1\n");
						
			//debug_stacks(*stackA,*stackB);
			if (*stackA)
			{
				sort_threeA(stackA);
				sort_threeA(stackA);
				sort_threeA(stackA);
			}
			if (*stackB)
			{
				sort_threeB(stackB);
				sort_threeB(stackB);
				sort_threeB(stackB);
			}
			pa(stackA, stackB, NULL);
			pa(stackA, stackB, NULL);
			pa(stackA, stackB, NULL);
			// if (stackA && *stackA && stack_size(*stackA) >= 3)
			// 	sort_threeA(stackA);
			//if (!*stackA || (*stackB)->rank < (*stackA)->rank)
			// pa(stackA, stackB, NULL);
			// pa(stackA, stackB, NULL);
			// pa(stackA, stackB, NULL);
			i++;
			//debug_stacks(*stackA,*stackB);
		}
		if (is_sorted(*stackA) && (!*stackB))
			return;
		// if (!*stackB)
		// 	break ;
		pass--;
	}
	
}