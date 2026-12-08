/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:58:06 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/08 02:24:51 by haghomar         ###   ########.fr       */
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

void rra(t_stack **stackA)
{
	reverseRotateStack(stackA);
	ft_printf("%s\n","rra");
}

void rrb(t_stack **stackB)
{
	reverseRotateStack(stackB);
	ft_printf("%s\n","rrb");
}

void rrr(t_stack **stackA, t_stack **stackB)
{
	reverseRotateStack(stackA);
	reverseRotateStack(stackB);
	ft_printf("%s\n","rrr");
}
