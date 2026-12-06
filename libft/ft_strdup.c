/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 10:55:36 by morhioui          #+#    #+#             */
/*   Updated: 2026/11/13 16:32:28 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(char const *s)
{
	size_t	i;
	size_t	l;
	char	*dup;

	l = ft_strlen(s);
	dup = malloc(l + 1);
	if (dup == NULL)
		return (NULL);
	i = 0;
	while (i <= l)
	{
		dup[i] = *s;
		s++;
		i++;
	}
	return (dup);
}
