/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 02:37:11 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/16 17:50:24 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void swapStack(t_stack **stack, t_bench *bench)
{
	int valueA;
	int tmpRank;

	if (*stack == NULL || (*stack)->next == NULL)
		return;
	valueA = (*stack)->value;
	tmpRank = (*stack)->rank;
	(*stack)->value = (*stack)->next->value;
	(*stack)->rank = (*stack)->next->rank;
	(*stack)->next->value = valueA;
	(*stack)->next->rank = tmpRank;
	if (bench == NULL)
		bench=NULL;
}

void	sa(t_stack **stackA, t_bench *bench)
{
	if (*stackA == NULL || (*stackA)->next==NULL)
		return ;
	swapStack(stackA,NULL);
	ft_printf("%s\n", "sa");
	if (bench == NULL)
		bench=NULL;
	count++;
}

void	sb(t_stack **stackB, t_bench *bench)
{
	if (*stackB == NULL|| (*stackB)->next==NULL)
		return;
	swapStack(stackB,NULL);
	ft_printf("%s\n", "sb");
	if (bench == NULL)
		bench=NULL;
	count++;
}

void	ss(t_stack **stackA, t_stack **stackB, t_bench *bench)
{
	if ((*stackA == NULL && (*stackA)->next==NULL) || (*stackB == NULL&& (*stackB)->next==NULL))
		return ;
	swapStack(stackA,NULL);
	swapStack(stackB,NULL);
	ft_printf("%s\n", "ss");
	if (bench == NULL)
		bench=NULL;
	count++;
}
