/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 01:52:17 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/15 19:22:24 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

// void print_stack(t_stack *stack)
// {
// 	int i;
// 	t_stack *first;

// 	i = 0;
// 	first = stack;
// 	printf("Node [%d] | Value: %d | Rank: %d\n",
// 		   i, stack->value, stack->rank);
// 	stack = stack->next;
// 	i++;
// 	while (stack != first)
// 	{
// 		printf("Node [%d] | Value: %d | Rank: %d\n",
// 			   i, stack->value, stack->rank);
// 		stack = stack->next;
// 		i++;
// 	}
// }

void sort_threeB(t_stack **satck)
{
	int F;
	int S;
	int T;

	F = (*satck)->rank;
	S = (*satck)->next->rank;
	T = (*satck)->next->next->rank;

	if (F > S && S < T && F < T)
		sb(satck, NULL);
	else if (F > S && S > T)
	{
		sb(satck, NULL);
		rrb(satck, NULL);
	}
	else if (F > S && S < T && F > T)
		rb(satck, NULL);
	else if (F < S && S > T && F < T)
	{
		sb(satck, NULL);
		rb(satck, NULL);
	}
	else if (F < S && S > T && F > T)
		rrb(satck, NULL);
}

void sort_threeA(t_stack **satck)
{
	int F;
	int S;
	int T;

	F = (*satck)->rank;
	S = (*satck)->next->rank;
	T = (*satck)->next->next->rank;

	if (F > S && S < T && F < T)
		sa(satck, NULL);
	else if (F > S && S > T)
	{
		sa(satck, NULL);
		rra(satck, NULL);
	}
	else if (F > S && S < T && F > T)
		ra(satck, NULL);
	else if (F < S && S > T && F < T)
	{
		sa(satck, NULL);
		ra(satck, NULL);
	}
	else if (F < S && S > T && F > T)
		rra(satck, NULL);
}

void insertion_sort(t_stack **stackA, t_stack **stackB, int ac)
{
	t_stack *first;
	t_stack *firstB;

	first = NULL;
	sort_threeA(stackA);
	first = *stackA;
	// printf("stackA\n");
	// print_stack(*stackA);
	if ((*stackA)->rank < ac / 2)
	{
		pb(stackA, stackB, NULL);
		first = *stackA;
	}
	(*stackA) = (*stackA)->next;
	while ((*stackA) != first)
	{
		if ((*stackA)->rank < ac / 2)
		{
			pb(stackA, stackB, NULL);
			first = *stackA;
		}
		(*stackA) = (*stackA)->next;
	}
	(*stackA) = first;
	// printf("stackA\n");
	// print_stack(*stackA);
	// printf("stackB\n");
	// print_stack(*stackB);
	firstB = *stackB;
	while (*stackB)
	{
		if (((*stackB)->next) && ((*stackB)->next->next))
			sort_threeB(stackB);
		if (((*stackA)->next) && ((*stackA)->next->next))
			sort_threeA(stackA);
		if ((*stackB)->rank > (*stackA)->rank)
			pa(stackA, stackB, NULL);
		else if ((*stackB)->rank < (*stackA)->rank)
		{
			rb(stackB, NULL);
			pa(stackA, stackB, NULL);
		}
	}
	if (((*stackA)->next) && ((*stackA)->next->next))
		sort_threeA(stackA);
}
