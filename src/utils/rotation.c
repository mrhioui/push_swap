/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   retation.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:19:44 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/07 22:55:30 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	rotate_stack(t_stack **stack)
{
	t_stack	*old_head;
	t_stack	*new_head;
	t_stack	*tail;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	old_head = *stack;
	new_head = old_head->next;
	tail = new_head;
	while (tail->next)
		tail = tail->next;
	*stack = new_head;
	new_head->prev = NULL;
	tail->next = old_head;
	old_head->prev = tail;
	old_head->next = NULL;
}

void	reverse_rotate_stack(t_stack **stack)
{
	t_stack	*before_last;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	before_last = *stack;
	while (before_last->next->next)
		before_last = before_last->next;
	last = before_last->next;
	before_last->next = NULL;
	last->prev = NULL;
	last->next = *stack;
	(*stack)->prev = last;
	*stack = last;
}
