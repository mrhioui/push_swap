/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 02:37:11 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/22 17:10:52 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static void	swap_stack(t_stack **stack)
{
	int	valuea;
	int	tmp_rank;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	valuea = (*stack)->value;
	tmp_rank = (*stack)->rank;
	(*stack)->value = (*stack)->next->value;
	(*stack)->rank = (*stack)->next->rank;
	(*stack)->next->value = valuea;
	(*stack)->next->rank = tmp_rank;
}

void	sa(t_stack **stackA, t_bench *bench, int is_bench)
{
	if (*stackA == NULL || (*stackA)->next == NULL)
		return ;
	swap_stack(stackA);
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
	swap_stack(stackB);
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
	swap_stack(stackA);
	swap_stack(stackB);
	if (is_bench)
	{
		bench->ss++;
		bench->total++;
	}
	else
		ft_printf("ss\n");
}
