/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:19:14 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/25 04:18:57 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	free_all(int *numbers, t_stack *stack_a, t_stack *stack_b)
{
	free(numbers);
	stack_free(stack_a);
	stack_free(stack_b);
}

static int	handle_error(int *numbers, t_stack *a, t_stack *b)
{
	free_all(numbers, a, b);
	write(2, "Error\n", 6);
	return (1);
}

static void	check_result(t_stack *a, t_stack *b)
{
	if (stack_is_sorted(a) && !b)
		ft_printf("OK\n");
	else
		ft_printf("KO\n");
}

int	main(int ac, char **av)
{
	int		*numbers;
	t_stack	*stack_a;
	t_stack	*stack_b;

	numbers = NULL;
	stack_b = NULL;
	if (ac < 2)
		return (0);
	ac = parsing(av, ac, &numbers);
	if (!ac)
		return (handle_error(numbers, NULL, NULL));
	stack_a = stack_init(numbers, ac);
	if (!stack_a)
		return (handle_error(numbers, stack_a, stack_b));
	if (!read_operations(&stack_a, &stack_b))
		return (handle_error(numbers, stack_a, stack_b));
	check_result(stack_a, stack_b);
	free_all(numbers, stack_a, stack_b);
	return (0);
}
