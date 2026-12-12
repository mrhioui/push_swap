/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:19:14 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/12 22:19:17 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	print_lst(t_stack *head)
{
	t_stack	*current;

	if (!head)
	{
		printf("(empty)\n");
		return ;
	}
	current = head;
	do
	{
		printf("value: %d next: ", current->value);
		if (current->next)
			printf("%d", current->next->value);
		else
			printf("NULL");
		printf(" prev: ");
		if (current->prev)
			printf("%d", current->prev->value);
		else
			printf("NULL");
		printf("\n");
		current = current->next;
	} while (current && current != head);
	printf("\n");
}

int	main(int ac, char **av)
{
	t_flags	*flags;
	int		*numbers;
	int		count;
	t_stack	*stack_a;

	if (ac < 2)
		return (1);
	flags = NULL;
	numbers = NULL;
	count = parsing(av, ac, &numbers, &flags);
	if (!count)
		return (ft_printf("Error\n"), 1);
	stack_a = stack_init(numbers, count);
	if (!stack_a)
		return (free(numbers), free(flags), ft_printf("Error\n"), 1);
	print_lst(stack_a);
	free(numbers);
	free(flags);
	stack_free(stack_a);
	return (0);
}
