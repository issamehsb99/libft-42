/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihasbi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 12:49:14 by ihasbi            #+#    #+#             */
/*   Updated: 2025/10/25 00:13:27 by ihasbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*nov;
	size_t	i;
	char	*s1;

	s1 = (char *)s;
	nov = malloc(sizeof(char) * (ft_strlen(s1) + 1));
	if (!nov)
	{
		return (NULL);
	}
	i = 0;
	while (s[i])
	{
		nov[i] = s[i];
		i++;
	}
	nov[i] = '\0';
	return (nov);
}
