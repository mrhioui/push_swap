/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   retate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:06:25 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/16 17:49:56 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	ra(t_stack **a, t_bench *bench)
{
	if (!a || !*a || !(*a)->next || (*a)->next == *a)
		return ;
	rotate_stack(a);
	if (bench)
	{
		bench->ra++;
		bench->total++;
	}
	write(1, "ra\n", 3);
	count++;
}

void	rb(t_stack **b, t_bench *bench)
{
	if (!b || !*b || !(*b)->next || (*b)->next == *b)
		return ;
	rotate_stack(b);
	if (bench)
	{
		bench->rb++;
		bench->total++;
	}
	write(1, "rb\n", 3);
	count++;
}

void	rr(t_stack **a, t_stack **b, t_bench *bench)
{
	int	rotated;

	rotated = 0;
	if (a && *a && (*a)->next && (*a)->next != *a)
	{
		rotate_stack(a);
		rotated = 1;
	}
	if (b && *b && (*b)->next && (*b)->next != *b)
	{
		rotate_stack(b);
		rotated = 1;
	}
	if (!rotated)
		return ;
	if (bench)
	{
		bench->rr++;
		bench->total++;
	}
	write(1, "rr\n", 3);
	count++;
}