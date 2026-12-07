/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:57:40 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/07 04:58:49 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void retateStack(t_stack **stack)
{
	t_stack *TFstack;
	if (*stack == NULL)
	{
		return;
	}
	TFstack = (*stack);
	(*stack)->prev->next = (*stack);
	(*stack) = (*stack)->next;
	TFstack->next = NULL;
}