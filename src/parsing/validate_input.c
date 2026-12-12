/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:36:40 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/12 21:40:27 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	is_valid_number(char *str)
{
	long	nb;
	int		sign;

	nb = 0;
	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	if (!*str)
		return (0);
	while (*str)
	{
		if (*str < '0' || *str > '9')
			return (0);
		nb = nb * 10 + (*str - '0');
		if (nb > 2147483648L)
			return (0);
		str++;
	}
	nb *= sign;
	return (nb >= INT_MIN && nb <= INT_MAX);
}

static int	has_duplicates(int *numbers, int count)
{
	int	i;
	int	j;

	i = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (numbers[i] == numbers[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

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
	if (!ft_strncmp(flag, "--bench", 7) && !l_flags->bench)
		l_flags->bench = 1;
	else if (!ft_strncmp(flag, "--simple", 8) && !l_flags->simple)
		l_flags->simple = 1;
	else if (!ft_strncmp(flag, "--medium", 8) && !l_flags->medium)
		l_flags->medium = 1;
	else if (!ft_strncmp(flag, "--complex", 9) && !l_flags->complex)
		l_flags->complex = 1;
	else if (!ft_strncmp(flag, "--adaptive", 10) && !l_flags->adaptive)
		l_flags->adaptive = 1;
	else
		return (0);
	return (1);
}

int	parsing(char **av, int ac, int **numbers, t_flags **flags)
{
	int	i;
	int	count;

	*numbers = malloc((ac - 1) * sizeof(int));
	if (!*numbers)
		return (0);
	*flags = flags_struct();
	if (!*flags)
		return (free(*numbers), *numbers = NULL, 0);
	i = 1;
	count = 0;
	while (i < ac)
	{
		if (is_valid_number(av[i]))
			(*numbers)[count++] = ft_atoi(av[i]);
		else if (!is_valid_flag(av[i], *flags))
			return (free(*numbers), free(*flags), *numbers = NULL,
				*flags = NULL, 0);
		i++;
	}
	if (!count || has_duplicates(*numbers, count))
		return (free(*numbers), free(*flags), *numbers = NULL, *flags = NULL,
			0);
	return (count);
}
