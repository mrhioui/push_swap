/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   retation.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:19:44 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/07 05:29:31 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	rotate_stack(t_stack **stack)
{
	t_stack	*old_head;
	t_stack	*tail;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	old_head = *stack;
	*stack = old_head->next;
	tail = old_head->next;
	while (tail->next != NULL)
		tail = tail->next;
	tail->next = old_head;
	old_head->next = NULL;
}

void	reverse_rotate_stack(t_stack **stack)
{
	t_stack	*before_last;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	before_last = *stack;
	while (before_last->next->next != NULL)
		before_last = before_last->next;
	last = before_last->next;
	before_last->next = NULL;
	last->next = *stack;
	*stack = last;
}
