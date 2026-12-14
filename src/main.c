/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:19:14 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/14 20:27:25 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	check_algo(t_stack *stack_a, t_stack *stack_b, t_bench *bench,
		t_flags *flags)
{
	if (flags->adaptive)
		sort_adaptive(&stack_a, &stack_b, bench, flags->bench);
	else if (flags->complex)
		sort_complex(&stack_a, &stack_b, bench, flags->bench);
	else if (flags->medium)
		ft_printf("medium");
	else if (flags->simple)
		ft_printf("simple");
	else
		sort_complex(&stack_a, &stack_b, bench, flags->bench);
}

int	main(int ac, char **av)
{
	t_flags	*flags;
	int		*numbers;
	int		count;
	t_bench	*bench;
	t_stack	*stack_a;
	t_stack	*stack_b;

	if (ac <= 2)
		return (ft_printf("Error\n"), 1);
	flags = NULL;
	numbers = NULL;
	count = parsing(av, ac, &numbers, &flags);
	if (count == 0)
		return (ft_printf("Error\n"), 1);
	bench = bench_init();
	if (!bench)
		return (free(numbers), free(flags), ft_printf("Error\n"), 1);
	stack_a = stack_init(numbers, count);
	stack_b = NULL;
	if (!stack_a)
		return (free(numbers), free(flags), ft_printf("Error\n"), 1);
	check_algo(stack_a, stack_b, bench, flags);
	if (flags->bench)
		print_benchmark(bench);
	free(numbers);
	free(flags);
	free(bench);
	stack_free(stack_a);
	stack_free(stack_b);
	return (0);
}
