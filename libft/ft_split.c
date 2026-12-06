/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 13:34:03 by morhioui          #+#    #+#             */
/*   Updated: 2026/11/16 14:45:11 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	i;
	int		check;

	i = 0;
	check = 0;
	while (*s)
	{
		if (*s != c && check == 0)
		{
			check = 1;
			i++;
		}
		else if (*s == c && check == 1)
		{
			check = 0;
		}
		s++;
	}
	return (i);
}

static size_t	find_end(char const *s, char c, size_t start, size_t len)
{
	while (start < len && s[start] != c)
		start++;
	return (start);
}

static char	*get_word(char const *s, char c, size_t *start, size_t len)
{
	size_t	end;
	size_t	word_start;

	while (*start < len && s[*start] == c)
		(*start)++;
	word_start = *start;
	end = find_end(s, c, word_start, len);
	*start = end;
	return (ft_substr(s, word_start, end - word_start));
}

static void	free_split(char **arr, size_t i)
{
	while (i > 0)
		free(arr[--i]);
	free(arr);
}

char	**ft_split(char const *s, char c)
{
	char	**arr;
	size_t	i;
	size_t	start;

	if (!s)
		return (NULL);
	arr = malloc((count_words(s, c) + 1) * sizeof(*arr));
	if (!arr)
		return (NULL);
	i = 0;
	start = 0;
	while (i < count_words(s, c))
	{
		arr[i] = get_word(s, c, &start, ft_strlen(s));
		if (!arr[i])
			return (free_split(arr, i), NULL);
		i++;
	}
	arr[i] = NULL;
	return (arr);
}
