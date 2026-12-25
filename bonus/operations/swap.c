/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 02:37:11 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/25 02:41:34 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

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

void	sa(t_stack **stackA)
{
	if (*stackA == NULL || (*stackA)->next == NULL)
		return ;
	swap_stack(stackA);
}

void	sb(t_stack **stackB)
{
	if (*stackB == NULL || (*stackB)->next == NULL)
		return ;
	swap_stack(stackB);
}

void	ss(t_stack **stackA, t_stack **stackB)
{
	if ((*stackA == NULL && (*stackA)->next == NULL) || (*stackB == NULL
			&& (*stackB)->next == NULL))
		return ;
	swap_stack(stackA);
	swap_stack(stackB);
}
