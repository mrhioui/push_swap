/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:19:14 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/17 19:21:34 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	check_algo(t_stack **stack_a, t_stack **stack_b, t_bench *bench,
		t_flags *flags)
{
	if (flags->adaptive)
		sort_adaptive(stack_a, stack_b, bench, flags->bench);
	else if (flags->complex)
		sort_complex(stack_a, stack_b, bench, flags->bench);
	else if (flags->medium)
		ft_printf("medium");
	else if (flags->simple)
		ft_printf("simple");
	else
		sort_complex(stack_a, stack_b, bench, flags->bench);
}

static void	free_all(int *numbers, t_flags *flags, t_bench *bench,
		t_stack *stack_a, t_stack *stack_b)
{
	free(numbers);
	free(flags);
	free(bench);
	stack_free(stack_a);
	stack_free(stack_b);
}

static int	init_program(int *numbers, int count, t_bench **bench,
		t_stack **stack_a)
{
	*bench = bench_init();
	if (!*bench)
		return (0);
	*stack_a = stack_init(numbers, count);
	return (*stack_a != NULL);
}

int	main(int ac, char **av)
{
	int		count;
	int		*numbers;
	t_flags	*flags;
	t_bench	*bench;
	t_stack	*stack_a;
	t_stack	*stack_b;

	flags = NULL;
	numbers = NULL;
	bench = NULL;
	stack_a = NULL;
	stack_b = NULL;
	if (ac <= 2)
		return (ft_printf("Error\n"), 1);
	count = parsing(av, ac, &numbers, &flags);
	if (!count)
		return (ft_printf("Error\n"), 1);
	if (!init_program(numbers, count, &bench, &stack_a))
	{
		free_all(numbers, flags, bench, stack_a, stack_b);
		return (ft_printf("Error\n"), 1);
	}
	check_algo(&stack_a, &stack_b, bench, flags);
	if (flags->bench)
		print_benchmark(bench);
	free_all(numbers, flags, bench, stack_a, stack_b);
	return (0);
}