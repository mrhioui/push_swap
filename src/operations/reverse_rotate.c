/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:58:06 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/07 22:20:22 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void reverseRotateStack(t_stack **stack)
{
	t_stack *SFstack;
	if (*stack == NULL)
	{
		return;
	}
	SFstack = (*stack);
	(*stack) = (*stack)->prev;
	(*stack)->next = SFstack;
	(*stack)->prev->next = NULL;
}