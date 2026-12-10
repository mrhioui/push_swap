/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:36:40 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/10 00:32:19 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

int	IsInt(char *num)
{
	int	i;

	i = 0;
	if ((num[0] == '+' || num[0] == '-') && num[i + 1])
		i++;
	while (num[i])
	{
		if ((ft_isdigit(num[i]) == 0))
			return (0);
		i++;
	}
	return (1);
}

int	validNmbs(char **num)
{
	int	i;

	i = 0;
	while (num[i])
	{
		if (!num[i][0] || IsInt(num[i]) == 0)
			return (0);
		i++;
	}
	return (1);
}

int	IsDuplicate(int *numbers, int num, int size)
{
	int	i;

	i = 0;
	// printf("numbers[i]:%d num:%d\n",numbers[i],num);
	while (i < size)
	{
		if (num == numbers[i])
			return (-1);
		i++;
	}
	return (1);
}

int	ValidInt(char **stack, int ac)
{
	int			i;
	int			*numbers;
	long long	num;

	i = 0;
	numbers = ft_calloc(ac, sizeof(int));
	if (!numbers)
		return (-1);
	while (stack[i])
	{
		num = ft_atoi(stack[i]);
		if ((num > 2147483647 || num < -2147483648) || (IsDuplicate(numbers,
					num, i) == -1))
		{
			free(numbers);
			return (-1);
		}
		numbers[i] = num;
		i++;
	}
	free(numbers);
	return (0);
}

int	isValidFlg(char *flag)
{
	char	*flags[6];
	int		i;

	i = 0;
	flags[0] = "--simple";
	flags[1] = "--medium";
	flags[2] = "--complex";
	flags[3] = "--adaptive";
	flags[4] = "--bench";
	flags[5] = NULL;
	while (flags[i])
	{
		if (ft_strncmp(flags[i], flag, ft_strlen(flags[i])) == 0)
			return (1);
		i++;
	}
	return (0);
}

int	ValidParsing(char **av, int ac)
{
	int	flag;
	int	digit;
	int	secDigit;

	digit = IsInt(av[0]);
	secDigit = av[1] ? IsInt(av[1]) : 0;
	flag = isValidFlg(av[0]);
	// printf("av[0][0]:%c,flag:%d,digit:%d,secdigit:%d\n",av[0][0],flag,digit,secDigit);
	if ((digit == 0) && (flag == 0))
		return (-1);
	if ((digit == 0) && (secDigit == 0))
		return (-1);
	if (digit == 1)
	{
		if (validNmbs(&av[0]) == 0)
			return (-1);
		return (ValidInt(av, ac));
	}
	else if (secDigit == 1)
	{
		if (validNmbs(&av[1]) == 0)
			return (-1);
		return (ValidInt(av, ac));
	}
	return (0);
}


// void Parse(char **av,int ac)
// {
// 	printf("%d\n",ValidParsing(av,ac));
// }
