/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:36:40 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/14 20:29:00 by morhioui         ###   ########.fr       */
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

static int	is_flag_argument(char *arg)
{
	return (!ft_strncmp(arg, "--", 2));
}

static int	nbrs_count(char **nbrs)
{
	int	count;

	count = 0;
	while (nbrs[count])
		count++;
	return (count);
}

static void	free_nbrs(char **nbrs)
{
	int	i;

	if (!nbrs)
		return ;
	i = 0;
	while (nbrs[i])
		free(nbrs[i++]);
	free(nbrs);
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
	int		nbrs_counts;
	int		j;
	int		*new_numbers;
	char	**nbrs;
	char	**tmp;

	nbrs = ft_split(arg, ' ');
	if (!nbrs)
		return (0);
	nbrs_counts = nbrs_count(nbrs);
	if (!nbrs_counts)
		return (free_nbrs(nbrs), 0);
	tmp = nbrs;
	while (*tmp)
	{
		if (!is_valid_number(*tmp))
			return (free_nbrs(nbrs), 0);
		tmp++;
	}
	new_numbers = malloc((*count + nbrs_counts) * sizeof(int));
	if (!new_numbers)
		return (free_nbrs(nbrs), 0);
	j = 0;
	while (j < *count)
	{
		new_numbers[j] = (*numbers)[j];
		j++;
	}
	tmp = nbrs;
	while (*tmp)
		new_numbers[j++] = ft_atoi(*tmp++);
	free(*numbers);
	*numbers = new_numbers;
	*count += nbrs_counts;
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
		if (is_flag_argument(av[i]))
		{
			if (!is_valid_flag(av[i], *flags))
				return (free_parsing(numbers, flags));
		}
		else if (!parse_numbers(av[i], numbers, &count))
			return (free_parsing(numbers, flags));
		
		i++;
	}
	if (!count || has_duplicates(*numbers, count))
		return (free_parsing(numbers, flags));
	return (count);
}
