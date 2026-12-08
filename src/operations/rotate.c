/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:57:40 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/08 02:25:28 by haghomar         ###   ########.fr       */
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

void ra(t_stack **stackA)
{
	retateStack(stackA);
	ft_printf("%s\n","ra");
}

void rb(t_stack **stackB)
{
	retateStack(stackB);
	ft_printf("%s\n","rb");
}

void rr(t_stack **stackA, t_stack **stackB)
{
	retateStack(stackA);
	retateStack(stackB);
	ft_printf("%s\n","rr");
}
