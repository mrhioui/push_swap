/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:36:40 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/06 20:43:22 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int IsInt(char *num)
{
	int i;

	i = 0;
	while (num[i])
	{
		if (ft_isdigit(num[i])==0)
			return (0);
		i++;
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
	numbers = malloc((ac) * (sizeof(int)));
	if (!numbers)
		return (-1);
	while (stack[i])
	{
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

int isValidFlg(char *flag)
{
	char *flags[5];
	int i;

	i = 0;
	flags[0] = "--simple";
	flags[1] = "--medium";
	flags[2] = "--complex";
	flags[3] = "--adaptive";
	flags[4] = NULL;
	while (flags[i])
	{	
		if (ft_strncmp(flags[i], flag, ft_strlen(flag)) == 0)	
			return (1);
		i++;
	}
	return (-1);
}

int ValidParsing(char **av, int ac)
{
	int flag;
	int digit;
	int secDigit;

	digit = IsInt(av[0]);
	secDigit = av[1] ? IsInt(av[1]) : -1;
	flag = av[0][0] == '-';
	printf("av[0][0]:%c,flag:%d,digit:%d,secdigit:%d\n",av[0][0],flag,digit,secDigit);
	if ((digit==0) && (flag==0))
		return (-2);
	if ((digit==0) && (secDigit==0))
		return (-4);
	if (flag==1)
		if (isValidFlg(av[0]) == -1)
			return (-3);
	if (digit==1)
		return ValidInt(av, ac);
	else if (secDigit==1)
		return ValidInt(av, ac);
	return (0);
}

// void Parse(char **av,int ac)
// {	
// 	printf("%d\n",ValidParsing(av,ac));
// }
