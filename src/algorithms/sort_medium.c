/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:37:50 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/21 19:59:37 by haghomar         ###   ########.fr       */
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
	if (first < second && second > third && first < third)
		rb(stack, NULL);
	if (first > second && second < third && first < third)
		rrb(stack, NULL);
	if (first < second && second > third && first > third)
		sb(stack, NULL);
	if (first > second && second < third && first > third)
	{
		sb(stack, NULL);
		rb(stack, NULL);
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

int	max_pos(t_stack *satck, int size)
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


void	sort_a(t_stack **stackA, t_stack **stackB, t_bench *bench, int chunk)
{
	int	i;
    int size;

    size = stack_size(*stackA);
	i = 0;
	while (*stackA)
	{
		if ((*stackA)->rank <= i)
		{
			pb(stackA, stackB, bench);
			rb(stackB, bench);
			i++;
		}
		else if ((*stackA)->rank <= i + chunk)
		{
			pb(stackA, stackB, bench);
			i++;
		}
		else
			ra(stackA, bench);
		if((*stackB) && (*stackB)->rank<(*stackB)->next->rank)
			sb(stackB, bench);
		//debug_stacks(*stackA,*stackB);
		// if (i==4)
		// 	break;
	}
}

// static int	min_position(t_stack *stack, int size)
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

void	sort_b(t_stack **stackA, t_stack **stackB, t_bench *bench)
{
	int	size;
	int	pos;

    size = stack_size(*stackB);
	while (*stackB)
	{
		
		pos = max_pos(*stackB,size);
		if (pos <= size / 2)
			while (pos > 0)
			{   
                rb(stackB, bench);
                pos--;
            }
		else
		{
			pos = size - pos;
			while (pos > 0)
            {   
                rrb(stackB, bench);
                pos--;
            }
		}
		pa(stackA, stackB, bench);
        size--;
	}
}

void sort_medium(t_stack **stackA, t_stack **stackB, t_bench *bench)
{
	int	chunk;

	chunk = sqrt(stack_size(*stackA));
	if (chunk < 1)
		chunk = 1;
    // debug_stacks(*stackA,*stackB);
	sort_a(stackA, stackB, bench, chunk);
	// debug_stacks(*stackA,*stackB);
    sort_b(stackA, stackB, bench);
    debug_stacks(*stackA,*stackB);
}