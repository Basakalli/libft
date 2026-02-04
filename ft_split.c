/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basakall <basakall@student.42kocaeli.com.t +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 13:49:29 by basakall          #+#    #+#             */
/*   Updated: 2026/02/04 18:55:26 by basakall         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	ft_wordcount(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	if (!s[i])
		return (0);
	while (s[i])
	{
		if ((s[i] != c && s[i + 1] == c) || (s[i] != c && s[i + 1] == '\0'))
			count++;
		i++;
	}
	return (count);
}

static int	ft_wordlen(char const *s, char c)
{
	int	i;

	i = 0;
	if (!s[i])
		return (0);
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static char	**ft_free(char **split, int i)
{
	while (i >= 0)
	{
		free(split[i]);
		i--;
	}
	free(split);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		j;
	int		x;
	char	**split;

	if (!s)
		return (NULL);
	x = ft_wordcount(s, c);
	i = 0;
	j = 0;
	split = (char **)malloc(sizeof(char *) * (x + 1));
	if (!split)
		return (NULL);
	while (i < x)
	{
		while (s[j] == c)
			j++;
		split[i] = ft_substr(s, j, ft_wordlen(&s[j], c));
		if (!split[i])
			return (ft_free(split, i));
		j += ft_wordlen(&s[j], c);
		i++;
	}
	split[i] = NULL;
	return (split);
}
