/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 19:29:39 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/22 12:30:03 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printp(va_list *arg)
{
	void	*x;

	x = va_arg(*arg, void *);
	if (x == NULL)
		return (write(1, "(nil)", 5));
	return (ft_print_hex((unsigned long)x, "0123456789abcdef", 'p'));
}
