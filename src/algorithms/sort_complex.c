/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:24:07 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/08 12:26:20 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	get_max_bits(t_stack *a)
{
	int	max_rank;
	int	bits;

	max_rank = stack_size(a) - 1;
	bits = 0;
	while (max_rank > 0)
	{
		bits++;
		max_rank >>= 1;
	}
	return (bits);
}

static void	radix_pass(t_stack **a, t_stack **b, int bit, t_bench *bench)
{
	int	count;
	int	i;

	count = stack_size(*a);
	i = 0;
	while (i < count)
	{
		if (((*a)->rank >> bit) & 1)
			ra(a, bench);
		else
			pb(a, b, bench);
		i++;
	}
	while (*b)
		pa(a, b, bench);
}

void	sort_complex(t_stack **a, t_stack **b, t_bench *bench)
{
	int	bit;
	int	max_bits;

	if (!a || !*a || !b || stack_is_sorted(*a))
		return ;
	max_bits = get_max_bits(*a);
	bit = 0;
	while (bit < max_bits)
	{
		radix_pass(a, b, bit, bench);
		bit++;
	}
}
