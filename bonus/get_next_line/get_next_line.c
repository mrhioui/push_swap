/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:13:28 by morhioui          #+#    #+#             */
/*   Updated: 2026/11/27 19:08:00 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*read_local_data(int fd, char *local_data)
{
	char	*buffer;
	char	*new_data;
	ssize_t	buffer_readed;

	buffer = malloc((size_t)BUFFER_SIZE + 1);
	if (!buffer)
		return (free(local_data), NULL);
	buffer_readed = 1;
	while (!ft_charsrch(local_data, '\n') && buffer_readed > 0)
	{
		buffer_readed = read(fd, buffer, BUFFER_SIZE);
		if (buffer_readed == -1)
			return (free(buffer), free(local_data), NULL);
		if (buffer_readed == 0)
			break ;
		buffer[buffer_readed] = '\0';
		new_data = ft_strjoin(local_data, buffer);
		if (!new_data)
			return (free(buffer), free(local_data), NULL);
		free(local_data);
		local_data = new_data;
	}
	return (free(buffer), local_data);
}

static char	*extract_line(char *local_data)
{
	size_t	i;
	size_t	count;
	char	*line;

	if (!local_data || !local_data[0])
		return (NULL);
	count = 0;
	while (local_data[count] && local_data[count] != '\n')
		count++;
	if (local_data[count] == '\n')
		count++;
	line = malloc(count + 1);
	if (!line)
		return (NULL);
	i = 0;
	while (i < count)
	{
		line[i] = local_data[i];
		i++;
	}
	line[i] = '\0';
	return (line);
}

static char	*trim_added(char *local_data)
{
	size_t	nl;
	size_t	len;
	char	*trimed;

	nl = 0;
	while (local_data[nl] && local_data[nl] != '\n')
		nl++;
	if (!local_data[nl])
		return (free(local_data), NULL);
	nl++;
	len = ft_strlen(local_data);
	if (nl == len)
		return (free(local_data), NULL);
	trimed = malloc(len - nl + 1);
	if (!trimed)
		return (free(local_data), NULL);
	len = 0;
	while (local_data[nl])
		trimed[len++] = local_data[nl++];
	trimed[len] = '\0';
	free(local_data);
	return (trimed);
}

char	*get_next_line(int fd)
{
	static char	*local_data;
	char		*line;

	if (BUFFER_SIZE <= 0 || fd < 0)
		return (NULL);
	if (!local_data)
	{
		local_data = malloc(1);
		if (!local_data)
			return (NULL);
		local_data[0] = '\0';
	}
	local_data = read_local_data(fd, local_data);
	if (!local_data)
		return (NULL);
	line = extract_line(local_data);
	if (!line)
	{
		free(local_data);
		local_data = NULL;
		return (NULL);
	}
	local_data = trim_added(local_data);
	return (line);
}
