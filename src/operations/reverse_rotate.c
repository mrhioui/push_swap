/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_retate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:16:21 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/08 14:25:45 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	rra(t_stack **a, t_bench *bench)
{
	if (!a || !*a || !(*a)->next)
		return ;
	reverse_rotate_stack(a);
	if (bench)
	{
		bench->rra++;
		bench->total++;
	}
	write(1, "rra\n", 3);
}

void	rrb(t_stack **b, t_bench *bench)
{
	if (!b || !*b || !(*b)->next)
		return ;
	reverse_rotate_stack(b);
	if (bench)
	{
		bench->rrb++;
		bench->total++;
	}
	write(1, "rrb\n", 3);
}

void	rrr(t_stack **a, t_stack **b, t_bench *bench)
{
	if (!a || !*a || !(*a)->next || !b || !*b || !(*b)->next)
		return ;
	reverse_rotate_stack(a);
	reverse_rotate_stack(b);
	if (bench)
	{
		bench->rrr++;
		bench->total++;
	}
	write(1, "rrr\n", 3);
}
