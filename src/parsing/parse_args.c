/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 02:37:00 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/11 03:48:21 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	Parsing(t_stack **stack, char **av, int ac)
{
	t_stack	*temp;
	int		i;
	
	i = 0;
	temp = stack_new(ft_atoi(av[i++]));
	if (!temp)
		return;
	*stack = temp;
	while (i < ac)
	{
		temp->next = stack_new(ft_atoi(av[i]));
		if (!temp->next)
		{
			stack_free(stack);
			return;
		}
		temp->next->prev = temp;
		temp = temp->next;
		i++;
	}
	temp->next = NULL;
	if (ac>1)	
		(*stack)->prev = temp;
	
	set_rank(*stack);
}

void set_rank(t_stack *stack)
{
    t_stack *temp;
    t_stack *first;
    int rank;
    
    first = stack;
    while (stack)
    {
        rank = 0 ;
        temp = first;
        while (temp)
        {
            if (stack->value > temp->value)
                rank++;
            temp = temp->next;
        }
        stack->rank=rank;
        stack = stack->next;
    }
}
