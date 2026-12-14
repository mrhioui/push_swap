/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:06:25 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/14 02:26:31 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	ra(t_stack **a, t_bench *bench,int is_bench)
{
	if (!a || !*a || !(*a)->next || (*a)->next == *a)
		return ;
	rotate_stack(a);
	if (is_bench)
	{
		bench->ra++;
		bench->total++;
	}
	else
		write(1, "ra\n", 3);
}

void	rb(t_stack **b, t_bench *bench,int is_bench)
{
	if (!b || !*b || !(*b)->next || (*b)->next == *b)
		return ;
	rotate_stack(b);
	if (is_bench)
	{
		bench->rb++;
		bench->total++;
	}
	else
		write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b, t_bench *bench,int is_bench)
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
	if (is_bench)
	{
		bench->rr++;
		bench->total++;
	}
	else
		write(1, "rr\n", 3);
}
