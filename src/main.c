/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:50:33 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/06 23:56:25 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void PrintStack(t_stack *stack)
{
	printf("in\n");
	while (stack!=NULL)
	{
		ft_printf("%d\n",stack->value);
		stack=stack->next;
	}
}


int main(int ac, char **av)
{
	// int i = 0;
	t_stack *stackA;

	stackA = NULL;
	if (ac>=2)
	{
		if (ValidParsing(&av[1], ac)!=0)
		{
			ft_printf("%s\n","Error");
			return 0;
		}
		Parsing(&stackA, &av[1], ac-1);
		PrintStack(stackA);
		// while(i<ac-1)
		// {
		// 	printf("%s\n",av[i]);
		// 	i++;
		// }
	}
	return 0;
}
