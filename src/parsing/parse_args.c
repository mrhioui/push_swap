/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 02:37:00 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/08 14:19:04 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	Parsing(t_stack **stack, char **av, int ac)
{
	int		i;
	t_stack	*temp;

	i = 0;
	temp = stack_new(ft_atoi(av[i++]));
	*stack = temp;
	while (i < ac)
	{
		temp->next = stack_new(ft_atoi(av[i]));
		temp->next->prev = temp;
		temp = temp->next;
		i++;
	}
	temp->next = NULL;
	(*stack)->prev = temp;
}
