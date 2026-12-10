/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 02:37:00 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/09 22:58:01 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	Parsing(t_stack **stack, char **av, int ac)
{
	int		i;
	t_stack	*temp;
	int rank;
	
	rank = 1;
	i = 0;
	temp = stack_new(ft_atoi(av[i++]));
	temp->rank = rank++;
	*stack = temp;
	while (i < ac)
	{
		temp->next = stack_new(ft_atoi(av[i]));
		temp->next->rank = rank++;
		temp->next->prev = temp;
		temp = temp->next;
		i++;
	}
	temp->next = NULL;
	if (ac>1)	
		(*stack)->prev = temp;
}
