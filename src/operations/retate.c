/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   retate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:06:25 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/15 00:59:24 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	ra(t_stack **a, t_bench *bench)
{
	if (!a || !*a || !(*a)->next)
		return ;
	rotate_stack(a);
	if (bench)
	{
		bench->ra++;
		bench->total++;
	}
	write(1, "ra\n", 3);
	
}

void	rb(t_stack **b, t_bench *bench)
{
	if (!b || !*b || !(*b)->next)
		return ;
	rotate_stack(b);
	if (bench)
	{
		bench->rb++;
		bench->total++;
	}
	write(1, "rb\n", 3);
	
}

void	rr(t_stack **a, t_stack **b, t_bench *bench)
{
	if (!a || !*a || !(*a)->next || !b || !*b || !(*b)->next)
		return ;
	rotate_stack(a);
	rotate_stack(b);
	if (bench)
	{
		bench->rr++;
		bench->total++;
	}
	write(1, "rr\n", 3);
	
}
