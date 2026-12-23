/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:19:14 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/23 15:02:22 by morhioui         ###   ########.fr       */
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
		sort_medium(stack_a, stack_b, bench, flags->bench);
	else
		simple_sort(stack_a, stack_b, bench, flags->bench);
}

static void	free_all(int *numbers, t_flags *flags, t_bench *bench,
		t_stack *stack_a)
{
	free(numbers);
	free(flags);
	free(bench);
	stack_free(stack_a);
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

static void	run_and_free(int *numbers, t_flags *flags, t_bench *bench,
		t_stack *stack_a)
{
	t_stack	*stack_b;

	stack_b = NULL;
	check_algo(&stack_a, &stack_b, bench, flags);
	if (flags->bench)
		print_benchmark(bench);
	stack_free(stack_b);
	free_all(numbers, flags, bench, stack_a);
}

int	main(int ac, char **av)
{
	int		*numbers;
	t_flags	*flags;
	t_bench	*bench;
	t_stack	*stack_a;

	flags = NULL;
	numbers = NULL;
	bench = NULL;
	stack_a = NULL;
	if (ac < 3)
		return (write(2, "Error\n", 6));
	ac = parsing(av, ac, &numbers, &flags);
	if (!ac)
		return (write(2, "Error\n", 6));
	if (!init_program(numbers, ac, &bench, &stack_a))
	{
		free_all(numbers, flags, bench, stack_a);
		return (write(2, "Error\n", 6));
	}
	run_and_free(numbers, flags, bench, stack_a);
	return (0);
}
