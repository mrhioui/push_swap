/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:16:21 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/14 02:22:43 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	rra(t_stack **a, t_bench *bench, int is_bench)
{
	if (!a || !*a || !(*a)->next || (*a)->next == *a)
		return ;
	reverse_rotate_stack(a);
	if (is_bench)
	{
		bench->rra++;
		bench->total++;
	}
	else
		write(1, "rra\n", 3);
}

void	rrb(t_stack **b, t_bench *bench, int is_bench)
{
	if (!b || !*b || !(*b)->next || (*b)->next == *b)
		return ;
	reverse_rotate_stack(b);
	if (is_bench)
	{
		bench->rrb++;
		bench->total++;
	}
	else
		write(1, "rrb\n", 3);
}

void	rrr(t_stack **a, t_stack **b, t_bench *bench, int is_bench)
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
	if (is_bench)
	{
		bench->rrr++;
		bench->total++;
	}
	else
		write(1, "rrr\n", 3);
}
