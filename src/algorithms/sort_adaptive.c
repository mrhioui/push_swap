/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:22:30 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/09 18:12:55 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

double	compute_disorder(t_stack *a)
{
	int	mistakes;
	int	total_pairs;

	if (!a || stack_size(a) < 2)
		return (0.0);
	mistakes = 0;
	total_pairs = 0;
	while (a && a->next)
	{
		total_pairs++;
		if (a->rank > a->next->rank)
			mistakes++;
		a = a->next;
	}
	return ((double)mistakes / total_pairs);
}

void	sort_adaptive(t_stack **a, t_stack **b, t_bench *bench)
{
	if (!a || !*a || !b || stack_is_sorted(a))
		return ;
	bench->disorder = compute_disorder(*a);
	if (bench->disorder < 0.2)
	{
		/* sort_simple */
	}
	else if (bench->disorder < 0.5)
	{
		/* sort_medium */
	}
	else
		sort_complex(a, b, bench);
}
