/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init_free.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:05:00 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/25 02:41:53 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

static t_stack	*stack_new(int value)
{
	t_stack	*node;

	node = malloc(sizeof(*node));
	if (!node)
		return (NULL);
	node->value = value;
	node->rank = -1;
	node->next = NULL;
	node->prev = NULL;
	return (node);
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

t_stack	*stack_init(int *numbers, int count)
{
	t_stack	*head;
	t_stack	*tail;
	int		i;

	head = NULL;
	tail = NULL;
	i = 0;
	while (i < count && append_node(&head, &tail, numbers[i]))
		i++;
	if (i < count)
		return (stack_free(head), NULL);
	if (head)
	{
		tail->next = head;
		head->prev = tail;
	}
	assign_ranks(head);
	return (head);
}

void	stack_free(t_stack *stack)
{
	t_stack	*tmp;

	if (stack && stack->prev && stack->prev->next == stack)
		stack->prev->next = NULL;
	while (stack)
	{
		tmp = stack->next;
		free(stack);
		stack = tmp;
	}
}
