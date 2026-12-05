/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:36:40 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/05 02:35:06 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int IsInt(char *num)
{
	int i;

	i = 0;
	while (num[i])
	{
		if (!ft_isdigit(num[i]))
		{
			return (-1);
		}
	}
	return (1);
}

int IsDuplicate(int *numbers, int num)
{
	int i;

	i = 0;
	while (numbers[i])
	{
		if (num == numbers[i])
			return (-1);
		i++;
	}
	return (1);
}

int ValidInt(char **stack, int ac)
{
	int i;
	int j;
	int *numbers;
	int num;

	i = 0;
	j = 0;
	numbers = malloc((ac + 1) * (sizeof(int)));
	if (!numbers)
		return (NULL);
	while (stack[i])
	{
		if (!(IsInt(stack[i])))
		{
			free(numbers);
			return (-1);
		}
		num = ft_atoi(stack[i]);
		if (IsDuplicate(numbers, num) == -1)
		{
			free(numbers);
			return (-1);
		}
		numbers[i] = num;
		i++;
	}
	free(numbers);
	return 0;
}

int isValidNumber(char *flag)
{
	char *flags[4];
	int i;

	i = 0;
	flags[0] = "--simple";
	flags[1] = "--medium";
	flags[2] = "--complex";
	flags[3] = "--adaptive";
	flags[4] = NULL;
	while (flags[i])
		if (ft_strncmp(flags[i], flag, ft_strlen(flag)) != 0)
			return (-1);
	return 1;
}

int ValidParsing(char **av, int ac)
{
	int flag;
	int digit;
	int secDigit;

	digit = ft_isdigit(av[0][0]);
	secDigit = ft_isdigit(av[1][0]);
	flag = av[0][0] == '-';
	if ((!digit) && (!flag))
		return (-1);
	if (flag)
		if (isValidFlg(av[0]) == -1)
			return (-1);
	if (digit)

		return (0);
}

char **Parse(char **av)
{
}
