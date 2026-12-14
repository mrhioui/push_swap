/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:22:30 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/14 02:35:32 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

double	compute_disorder(t_stack *a)
{
	int	mistakes;
	int	total_pairs;
	int	size;
	int	i;

	size = stack_size(a);
	if (size < 2)
		return (0.0);
	mistakes = 0;
	total_pairs = size - 1;
	i = 0;
	while (i < total_pairs)
	{
		if (a->rank > a->next->rank)
			mistakes++;
		a = a->next;
		i++;
	}
	return ((double)mistakes / total_pairs);
}

void	sort_adaptive(t_stack **a, t_stack **b, t_bench *bench, int is_bench)
{
	double	disorder;

	if (!a || !*a || !b || stack_is_sorted(*a))
		return ;
	disorder = compute_disorder(*a);
	if (bench)
		bench->disorder = disorder;
	sort_complex(a, b, bench, is_bench);
}
