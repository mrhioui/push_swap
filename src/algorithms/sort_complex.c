/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:24:07 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/08 08:50:03 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	sort_complex(t_stack **a, t_stack **b, t_bench *bench)
{
	int	bit;
	int	max_bits;
	int	max_rank;

	if (stack_is_sorted(*a))
		return ;
	bit = 0;
	max_bits = 0;
	max_rank = stack_size(*a) - 1;
	while (max_rank > 0)
	{
		max_bits++;
		max_rank >>= 1;
	}
	printf("max bits : %d", max_bits);
}
