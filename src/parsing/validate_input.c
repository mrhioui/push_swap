/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:36:40 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/19 20:08:37 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"
#include <limits.h>

static t_flags	*flags_struct(void)
{
	t_flags	*flags;

	flags = malloc(sizeof(*flags));
	if (!flags)
		return (NULL);
	flags->bench = 0;
	flags->simple = 0;
	flags->medium = 0;
	flags->complex = 0;
	flags->adaptive = 0;
	return (flags);
}

static int	is_valid_flag(char *flag, t_flags *l_flags)
{
	if (!ft_strncmp(flag, "--bench", 8) && !l_flags->bench)
		l_flags->bench = 1;
	else if (!ft_strncmp(flag, "--simple", 9) && !l_flags->simple)
		l_flags->simple = 1;
	else if (!ft_strncmp(flag, "--medium", 9) && !l_flags->medium)
		l_flags->medium = 1;
	else if (!ft_strncmp(flag, "--complex", 10) && !l_flags->complex)
		l_flags->complex = 1;
	else if (!ft_strncmp(flag, "--adaptive", 11) && !l_flags->adaptive)
		l_flags->adaptive = 1;
	else
		return (0);
	return (1);
}

static int	free_parsing(int **numbers, t_flags **flags)
{
	free(*numbers);
	*numbers = NULL;
	free(*flags);
	*flags = NULL;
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

int	parsing(char **av, int ac, int **numbers, t_flags **flags)
{
	int	i;
	int	count;

	*numbers = NULL;
	*flags = flags_struct();
	if (!*flags)
		return (0);
	i = 1;
	count = 0;
	while (i < ac)
	{
		if (!is_valid_flag(av[i], *flags) && !parse_numbers(av[i], numbers,
				&count))
			return (free_parsing(numbers, flags));
		i++;
	}
	if (!count || has_duplicates(*numbers, count))
		return (free_parsing(numbers, flags));
	return (count);
}
