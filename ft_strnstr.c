/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihasbi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 22:33:56 by ihasbi            #+#    #+#             */
/*   Updated: 2025/10/28 18:48:56 by ihasbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	n;

	if (*little == '\0')
		return ((char *)big);
	if (!little || !big)
		return (NULL);
	i = 0;
	while (i < len && big[i])
	{
		n = 0;
		while (i + n < len && big[i + n] && big[i + n] == little[n])
		{
			if (little[n] == '\0')
				return ((char *)big + i);
			n++;
		}
		if (little[n] == '\0')
			return ((char *)big + i);
		i++;
	}
	return (NULL);
}
