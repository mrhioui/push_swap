/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 02:37:11 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/19 22:35:19 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static void	swapStack(t_stack **stack)
{
	int	valueA;
	int	tmpRank;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	valueA = (*stack)->value;
	tmpRank = (*stack)->rank;
	(*stack)->value = (*stack)->next->value;
	(*stack)->rank = (*stack)->next->rank;
	(*stack)->next->value = valueA;
	(*stack)->next->rank = tmpRank;
}

void	sa(t_stack **stackA, t_bench *bench, int is_bench)
{
	if (*stackA == NULL || (*stackA)->next == NULL)
		return ;
	swapStack(stackA);
	if (is_bench)
	{
		bench->sa++;
		bench->total++;
	}
	else
		ft_printf("sa\n");
}

void	sb(t_stack **stackB, t_bench *bench, int is_bench)
{
	if (*stackB == NULL || (*stackB)->next == NULL)
		return ;
	swapStack(stackB);
	if (is_bench)
	{
		bench->sb++;
		bench->total++;
	}
	else
		ft_printf("sb\n");
}

void	ss(t_stack **stackA, t_stack **stackB, t_bench *bench, int is_bench)
{
	if ((*stackA == NULL && (*stackA)->next == NULL) || (*stackB == NULL
			&& (*stackB)->next == NULL))
		return ;
	swapStack(stackA);
	swapStack(stackB);
	if (is_bench)
	{
		bench->ss++;
		bench->total++;
	}
	else
		ft_printf("ss\n");
}
