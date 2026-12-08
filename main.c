/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:19:14 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/08 12:53:22 by morhioui         ###   ########.fr       */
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

int	main(int ac, char **av)
{
	t_stack *node;
	t_stack *node2;
	t_stack *head;
	if (ac < 2)
	{
		printf("Error");
		return (1);
	}
	node = stack_new(ft_atoi(av[1]));
	head = node;
	int i = 2;
	while (av[i])
	{
		node->next = stack_new(ft_atoi(av[i]));
		node = node->next;
		i++;
	}

	node = stack_new(ft_atoi(av[1]));

	assign_ranks(head);

	// print_lst(head);
	// ra(&head, NULL);
	// print_lst(head);
	// rra(&head, NULL);
	// printf("\n");
	printf("stack : ");
	print_lst(head);
	printf("rank : ");
	print_rank(head);
	sort_complex(&head, &node2, NULL);
	printf("sorted stack : ");
	print_lst(head);

	stack_free(&head);

	return (0);
}