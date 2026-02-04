/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basakall <basakall@student.42kocaeli.com.t +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 13:44:59 by basakall          #+#    #+#             */
/*   Updated: 2026/02/02 13:45:26 by basakall         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t n)
{
	size_t	d;
	size_t	s;
	size_t	i;

	d = 0;
	s = 0;
	i = 0;
	while (src[s])
	{
		s++;
	}
	while (dst[d] && d < n)
	{
		d++;
	}
	if (d == n)
		return (n + s);
	while (src[i] && (d + i) < (n - 1))
	{
		dst[d + i] = src[i];
		i++;
	}
	return (d + s);
}
