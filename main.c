/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:19:14 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/21 19:48:07 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_lst(t_stack *head)
{
	while (head)
	{
		printf("%d", head->value);
		if (head->next != NULL)
			printf(" >> ");
		head = head->next;
	}
	printf("\n");
}

void	print_rank(t_stack *head)
{
	while (head)
	{
		printf("%d", head->rank);
		if (head->next != NULL)
			printf(" >> ");
		head = head->next;
	}
	printf("\n");
}

void print_stack(t_stack *stack)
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

int count=0;

int	main(int ac, char **av)
{
	t_stack *stackA;
	t_stack *stackB;
	// int av[] =
	// 	{2,1,3,6,5,8};
	// int av[] =
	// {100, -500, 42, 0, 999};
	// int av[] =
	// {
	// 	847, -235, 691, 42, -918,
	// 	503, -76, 1000, -444, 129,
	// 	-651, 38, 772, -309, 555,
	// 	-1000, 284, -12, 963, -487};
	// int av[] =
	// {2,1,3,6,5,8};
	
	stackA = NULL;
	stackB = NULL;
	Parsing(&stackA, &av[1], ac-1);
	// printf("\n--- STACK A ---\n");
	// print_stack(stackA);
	//simple_sort(&stackA, &stackB, NULL);
	sort_medium(&stackA, &stackB, NULL);
	printf("\n--- STACK A ---\n");
	print_stack(stackA);
	printf("operation:%d\n",count);
	printf("\n--- STACK B ---\n");
	print_stack(stackB);
	stack_free(&stackA);
	return (0);
}