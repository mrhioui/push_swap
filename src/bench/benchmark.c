/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:22:22 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/09 18:13:40 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	print_benchmark(t_bench *bench)
{
	int	percent;

	if (!bench)
		return ;
	percent = (int)(bench->disorder * 10000.0 + 0.5);
	ft_printf("[bench] disorder: %d.%d%d%%\n", percent / 100, (percent % 100)
		/ 10, percent % 10);
	ft_printf("[bench] strategy: %s\n", bench->stategy);
	ft_printf("[bench] total_ops: %d\n", bench->total);
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n", bench->sa,
		bench->sb, bench->ss, bench->pa, bench->pb);
	ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		bench->ra, bench->rb, bench->rr, bench->rra, bench->rrb, bench->rrr);
}
