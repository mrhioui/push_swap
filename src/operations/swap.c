/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 02:37:11 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/10 03:46:33 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	swapStack(t_stack **stack)
{
	int	valueA;
	int tmpRank;

	if (*stack == NULL || (*stack)->next==NULL)
		return ;
	valueA = (*stack)->value;
	tmpRank = (*stack)->rank;
	(*stack)->value = (*stack)->next->value;
	(*stack)->rank = (*stack)->next->rank;
	(*stack)->next->value = valueA;
	(*stack)->next->rank = tmpRank;
}

void	sa(t_stack **stackA)
{
	if (*stackA == NULL || (*stackA)->next==NULL)
		return ;
	swapStack(stackA);
	ft_printf("%s\n", "sa");
}

void	sb(t_stack **stackB)
{
	if (*stackB == NULL|| (*stackB)->next==NULL)
		return;
	swapStack(stackB);
	ft_printf("%s\n", "sb");
}

void	ss(t_stack **stackA, t_stack **stackB)
{
	if ((*stackA == NULL || (*stackA)->next==NULL) || (*stackB == NULL|| (*stackB)->next==NULL))
		return ;
	swapStack(stackA);
	swapStack(stackB);
	ft_printf("%s\n", "ss");
}
