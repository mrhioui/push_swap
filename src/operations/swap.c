/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 02:37:11 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/14 02:24:00 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	swapStack(t_stack **stack)
{
	int	valueA;

	if (*stack == NULL)
	{
		return ;
	}
	// TODO:swapStack crashes on a one-node stack and swaps value without rank
	valueA = (*stack)->value;
	(*stack)->value = (*stack)->next->value;
	(*stack)->next->value = valueA;
}

// TODO: still print/count even if no swap occurred
void	sa(t_stack **stackA, t_bench *bench, int is_bench)
{
	swapStack(stackA);
	if (is_bench)
	{
		bench->sa++;
		bench->total++;
	}
	else
		ft_printf("%s\n", "sa");
}

// TODO: still print/count even if no swap occurred
void	sb(t_stack **stackB, t_bench *bench, int is_bench)
{
	swapStack(stackB);
	if (is_bench)
	{
		bench->sb++;
		bench->total++;
	}
	else
		ft_printf("%s\n", "sb");
}

// TODO: still print/count even if no swap occurred
void	ss(t_stack **stackA, t_stack **stackB, t_bench *bench, int is_bench)
{
	swapStack(stackA);
	swapStack(stackB);
	if (is_bench)
	{
		bench->ss++;
		bench->total++;
	}
	else
		ft_printf("%s\n", "ss");
}
