/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 20:25:29 by morhioui          #+#    #+#             */
/*   Updated: 2026/11/16 14:39:04 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digits(long n)
{
	int	c;

	c = 0;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		n /= 10;
		c++;
	}
	return (c);
}

static void	copy(long nbr, int sign, char *res, int i)
{
	while (nbr != 0)
	{
		i--;
		res[i] = (nbr % 10) + '0';
		nbr /= 10;
	}
	if (sign == -1)
		res[0] = '-';
}

char	*ft_itoa(int n)
{
	char	*res;
	int		count;
	int		sign;
	long	nbr;

	nbr = n;
	count = 0;
	sign = 1;
	if (nbr < 0)
	{
		sign = -1;
		nbr *= -1;
		count += 1;
	}
	count += count_digits(nbr);
	res = malloc((count + 1) * sizeof(char));
	if (res == NULL)
		return (NULL);
	if (nbr == 0)
		res[0] = '0';
	else
		copy(nbr, sign, res, count);
	res[count] = '\0';
	return (res);
}
