/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcut.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 11:07:06 by morhioui          #+#    #+#             */
/*   Updated: 2026/11/13 16:36:47 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, char const *src, size_t dstsize)
{
	size_t	i;
	size_t	j;
	size_t	src_len;

	src_len = ft_strlen(src);
	i = 0;
	while (*dst && i < dstsize)
	{
		i++;
		dst++;
	}
	if (dstsize == i)
		return (dstsize + src_len);
	j = 0;
	while (*src && i + j + 1 < dstsize)
	{
		*dst = *src;
		src++;
		dst++;
		j++;
	}
	*dst = '\0';
	return (i + src_len);
}
