/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 02:37:11 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/08 02:33:38 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
void swapStack(t_stack **stack)
{
	int valueA;
	if (*stack == NULL)
	{
		return;
	}
	valueA = (*stack)->value;
	(*stack)->value = (*stack)->next->value;
	(*stack)->next->value = valueA;
}

void sa(t_stack **stackA)
{
	swapStack(stackA);
	ft_printf("%s\n","sa");
}

void sb(t_stack **stackB)
{
	swapStack(stackB);
	ft_printf("%s\n","sb");
}

void ss(t_stack **stackA, t_stack **stackB)
{
	swapStack(stackA);
	swapStack(stackB);
	ft_printf("%s\n","ss");
}
