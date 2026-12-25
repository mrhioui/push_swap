/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:16:21 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/25 02:41:34 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

static void	reverse_rotate_stack(t_stack **stack)
{
	if (!stack || !*stack || !(*stack)->next || (*stack)->next == *stack)
		return ;
	*stack = (*stack)->prev;
}

void	rra(t_stack **a)
{
	if (!a || !*a || !(*a)->next || (*a)->next == *a)
		return ;
	reverse_rotate_stack(a);
}

void	rrb(t_stack **b)
{
	if (!b || !*b || !(*b)->next || (*b)->next == *b)
		return ;
	reverse_rotate_stack(b);
}

void	rrr(t_stack **a, t_stack **b)
{
	int	rotated;

	rotated = 0;
	if (a && *a && (*a)->next && (*a)->next != *a)
	{
		reverse_rotate_stack(a);
		rotated = 1;
	}
	if (b && *b && (*b)->next && (*b)->next != *b)
	{
		reverse_rotate_stack(b);
		rotated = 1;
	}
	if (!rotated)
		return ;
}
