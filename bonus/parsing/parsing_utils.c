/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:19:44 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/25 02:41:34 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

static int	is_valid_number(char *str)
{
	long	nb;
	long	limit;
	int		sign;

	nb = 0;
	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	limit = INT_MAX;
	if (sign == -1)
		limit = (long)INT_MAX + 1;
	if (!*str)
		return (0);
	while (*str >= '0' && *str <= '9')
	{
		if (nb > (limit - (*str - '0')) / 10)
			return (0);
		nb = nb * 10 + (*str - '0');
		str++;
	}
	return (!*str);
}

int	validate_numbers(char **nbrs)
{
	int	count;

	count = 0;
	while (nbrs[count])
	{
		if (!is_valid_number(nbrs[count]))
			return (0);
		count++;
	}
	return (count);
}

int	*append_numbers(char **nbrs, int *numbers, int count, int size)
{
	int	*new;
	int	i;

	new = malloc(sizeof(*new) * (count + size));
	if (!new)
		return (NULL);
	i = 0;
	while (i < count)
	{
		new[i] = numbers[i];
		i++;
	}
	while (*nbrs)
		new[i++] = ft_atoi(*nbrs++);
	return (new);
}

void	free_nbrs(char **nbrs)
{
	int	i;

	i = 0;
	while (nbrs && nbrs[i])
		free(nbrs[i++]);
	free(nbrs);
	nbrs = NULL;
}

int	has_duplicates(int *numbers, int count)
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
