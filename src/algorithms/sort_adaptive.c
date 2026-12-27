/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:22:30 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/27 16:15:50 by morhioui         ###   ########.fr       */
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
	if (is_bench)
		bench->disorder = disorder;
	if (stack_size(*a) <= 5)
		simple_sort(a, b, bench, is_bench);
	if (disorder < 0.2)
		simple_sort(a, b, bench, is_bench);
	else if (disorder >= 0.2 && disorder < 0.5)
		sort_medium(a, b, bench, is_bench);
	else if (disorder >= 0.5)
		sort_complex(a, b, bench, is_bench);
}
