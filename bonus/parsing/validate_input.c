/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:36:40 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/25 02:42:42 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

static int	free_parsing(int **numbers)
{
	free(*numbers);
	*numbers = NULL;
	return (0);
}

static int	parse_numbers(char *arg, int **numbers, int *count)
{
	int		size;
	int		*new;
	char	**nbrs;

	nbrs = ft_split(arg, ' ');
	if (!nbrs)
		return (0);
	size = validate_numbers(nbrs);
	if (!size)
		return (free_nbrs(nbrs), 0);
	new = append_numbers(nbrs, *numbers, *count, size);
	if (!new)
		return (free_nbrs(nbrs), 0);
	free(*numbers);
	*numbers = new;
	*count += size;
	free_nbrs(nbrs);
	return (1);
}

int	parsing(char **av, int ac, int **numbers)
{
	int	i;
	int	count;

	*numbers = NULL;
	i = 1;
	count = 0;
	while (i < ac)
	{
		if (!parse_numbers(av[i], numbers, &count))
			return (free_parsing(numbers));
		i++;
	}
	if (!count || has_duplicates(*numbers, count))
		return (free_parsing(numbers));
	return (count);
}
