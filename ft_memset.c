/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: basakall <basakall@student.42kocaeli.com.t +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 13:43:22 by basakall          #+#    #+#             */
/*   Updated: 2026/02/02 15:41:58 by basakall         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int value, size_t len)
{
	unsigned char	*z;

	z = (unsigned char *)s;
	while (len > 0)
	{
		*z = (unsigned char)value;
		z++;
		len--;
	}
	return (s);
}
