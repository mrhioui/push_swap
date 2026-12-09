/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:19:14 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/09 14:05:04 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	print_lst(t_stack *head)
{
	while (head)
	{
		printf("value : %d rank : %d", head->value, head->rank);
		if (head->next != NULL)
			printf(" >> ");
		head = head->next;
	}
	printf("\n");
}

t_stack	*stack_init(char **av, int size)
{
	t_stack	*head;
	t_stack	*node;
	t_stack	*new_node;
	int		i;

	head = NULL;
	node = NULL;
	i = 1;
	while (i <= size)
	{
		new_node = stack_new(ft_atoi(av[i]));
		if (!new_node)
			return (stack_free(head), NULL);
		new_node->prev = node;
		if (!head)
			head = new_node;
		else
			node->next = new_node;
		node = new_node;
		i++;
	}
	assign_ranks(head);
	return (head);
}

int	main(int ac, char **av)
{
	t_stack *stack1;
	t_stack *stack2;

	if (ac < 2)
		return (1);
	stack1 = stack_init(av, ac - 1);
	if (!stack1)
		return (1);
	stack2 = NULL;

	print_lst(stack1);
	sort_complex(&stack1,&stack2,NULL);
	print_lst(stack1);

	return (0);
}