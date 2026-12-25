/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:22:22 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/25 04:11:54 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

t_bench	*bench_init(void)
{
	t_bench	*bench;

	bench = malloc(sizeof(t_bench));
	if (!bench)
		return (NULL);
	bench->total = 0;
	bench->sa = 0;
	bench->sb = 0;
	bench->ss = 0;
	bench->pa = 0;
	bench->pb = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->rrr = 0;
	bench->disorder = 0.0;
	bench->stategy = "\0";
	return (bench);
}

static void	print_metric(char *label, int value)
{
	ft_putstr_fd(label, 2);
	ft_putnbr_fd(value, 2);
}

static void	print_disorder(double disorder)
{
	int	percent;

	percent = (int)(disorder * 10000.0 + 0.5);
	print_metric("[bench] disorder: ", percent / 100);
	ft_putchar_fd('.', 2);
	ft_putnbr_fd((percent % 100) / 10, 2);
	ft_putnbr_fd(percent % 10, 2);
	ft_putstr_fd("%\n", 2);
}

void	print_benchmark(t_bench *bench)
{
	if (!bench)
		return ;
	print_disorder(bench->disorder);
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putendl_fd(bench->stategy, 2);
	print_metric("[bench] total_ops: ", bench->total);
	ft_putchar_fd('\n', 2);
	print_metric("[bench] sa: ", bench->sa);
	print_metric(" sb: ", bench->sb);
	print_metric(" ss: ", bench->ss);
	print_metric(" pa: ", bench->pa);
	print_metric(" pb: ", bench->pb);
	ft_putchar_fd('\n', 2);
	print_metric("[bench] ra: ", bench->ra);
	print_metric(" rb: ", bench->rb);
	print_metric(" rr: ", bench->rr);
	print_metric(" rra: ", bench->rra);
	print_metric(" rrb: ", bench->rrb);
	print_metric(" rrr: ", bench->rrr);
	ft_putchar_fd('\n', 2);
}
