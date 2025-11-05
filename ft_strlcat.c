/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihasbi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:53:13 by ihasbi            #+#    #+#             */
/*   Updated: 2025/11/04 15:26:34 by ihasbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	d;
	size_t	s;

	i = 0;
	s = ft_strlen(src);
	if (!dst || size == 0)
		return (s);
	if (!dst)
		return (0);
	d = ft_strlen(dst);
	if (size <= d)
		return (size + s);
	while (i < s && i + d < size - 1)
	{
		dst[i + d] = src[i];
		i++;
	}
	dst[i + d] = '\0';
	return (s + d);
}
