/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:12:47 by morhioui          #+#    #+#             */
/*   Updated: 2026/11/26 17:27:10 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

// GNL Functions
char	*get_next_line(int fd);

// Utils
int		ft_charsrch(char const *s, int c);
size_t	ft_strlen(char const *str);
char	*ft_strjoin(char const *s1, char const *s2);

#endif