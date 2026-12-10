/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:19:14 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/10 10:39:18 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	print_lst(t_stack *head)
{
	t_stack	*current;

	if (!head)
	{
		printf("(empty)\n");
		return ;
	}
	current = head;
	do
	{
		printf("value: %d next: ", current->value);
		if (current->next)
			printf("%d", current->next->value);
		else
			printf("NULL");
		printf(" prev: ");
		if (current->prev)
			printf("%d", current->prev->value);
		else
			printf("NULL");
		printf("\n");
		current = current->next;
	} while (current && current != head);
	printf("\n");
}

static int	append_node(t_stack **head, t_stack **tail, int value)
{
	t_stack	*node;

	node = stack_new(value);
	if (!node)
		return (0);
	node->prev = *tail;
	if (*tail)
		(*tail)->next = node;
	else
		*head = node;
	*tail = node;
	return (1);
}

t_stack	*stack_init(char **av, int size)
{
	t_stack	*head;
	t_stack	*tail;
	int		i;

	head = NULL;
	tail = NULL;
	i = 1;
	while (i <= size && append_node(&head, &tail, ft_atoi(av[i])))
		i++;
	if (i <= size)
		return (stack_free(head), NULL);
	if (head)
		(tail->next = head, head->prev = tail);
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

	// print_lst(stack1);
	sort_complex(&stack1, &stack2, NULL);
	print_lst(stack1);

	return (0);
}
