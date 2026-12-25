/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_operations_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 04:17:07 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/25 04:19:42 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

static int	is_operation(char *line, char *op)
{
	return (ft_strncmp(line, op, ft_strlen(op) + 1) == 0);
}

static int	execute_operation(char *line, t_stack **a, t_stack **b)
{
	if (is_operation(line, "pa\n"))
		pa(a, b);
	else if (is_operation(line, "pb\n"))
		pb(a, b);
	else if (is_operation(line, "sa\n"))
		sa(a);
	else if (is_operation(line, "sb\n"))
		sb(b);
	else if (is_operation(line, "ss\n"))
		ss(a, b);
	else if (is_operation(line, "ra\n"))
		ra(a);
	else if (is_operation(line, "rb\n"))
		rb(b);
	else if (is_operation(line, "rr\n"))
		rr(a, b);
	else if (is_operation(line, "rra\n"))
		rra(a);
	else if (is_operation(line, "rrb\n"))
		rrb(b);
	else if (is_operation(line, "rrr\n"))
		rrr(a, b);
	else
		return (0);
	return (1);
}

int	read_operations(t_stack **stack_a, t_stack **stack_b)
{
	char	*line;

	line = get_next_line(0);
	while (line)
	{
		if (!execute_operation(line, stack_a, stack_b))
		{
			free(line);
			return (0);
		}
		free(line);
		line = get_next_line(0);
	}
	return (1);
}
