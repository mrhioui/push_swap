/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:16:21 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/13 23:43:30 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	rra(t_stack **a, t_bench *bench)
{
	if (!a || !*a || !(*a)->next || (*a)->next == *a)
		return ;
	reverse_rotate_stack(a);
	if (bench)
	{
		bench->rra++;
		bench->total++;
	}
	else
		write(1, "rra\n", 3);
}

void	rrb(t_stack **b, t_bench *bench)
{
	if (!b || !*b || !(*b)->next || (*b)->next == *b)
		return ;
	reverse_rotate_stack(b);
	if (bench)
	{
		bench->rrb++;
		bench->total++;
	}
	else
		write(1, "rrb\n", 3);
}

void	rrr(t_stack **a, t_stack **b, t_bench *bench)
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
	if (bench)
	{
		bench->rrr++;
		bench->total++;
	}
	else
		write(1, "rrr\n", 3);
}
