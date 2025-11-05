/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihasbi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 15:23:40 by ihasbi            #+#    #+#             */
/*   Updated: 2025/10/23 18:14:39 by ihasbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	sl;
	char	*ts;

	if (!s)
		return (NULL);
	sl = ft_strlen(s);
	if (sl < start)
		return (ft_strdup(""));
	if (len > sl - start)
		len = sl - start;
	ts = malloc(sizeof(char) * (len + 1));
	if (!ts)
	{
		return (NULL);
	}
	i = 0;
	while (s[start + i] && i < len)
	{
		ts[i] = s[start + i];
		i++;
	}
	ts[i] = '\0';
	return (ts);
}
