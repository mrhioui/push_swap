/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 02:37:00 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/07 03:23:22 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack *StackNew(int nmb)
{
	t_stack *node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->value = nmb;
	node->next = NULL;
	return (node);
}

void Parsing(t_stack **stack,char **av, int ac)
{
	int i;
	t_stack *temp;
	
	i = 0;
	temp = StackNew(ft_atoi(av[i++]));
	*stack = temp;
	while (i < ac)
	{
		temp->next = StackNew(ft_atoi(av[i]));
		temp->next->prev = temp;
		temp = temp->next;
		i++;
	}
	temp->next = NULL;
	(*stack)->prev = temp;
}
