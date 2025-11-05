/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihasbi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 12:04:56 by ihasbi            #+#    #+#             */
/*   Updated: 2025/10/24 19:06:52 by ihasbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	how_set_exist_inf(char const *s, const char *a)
{
	int		i;
	int		j;
	int		k;

	k = ft_strlen(s);
	i = 0;
	while (s[i])
	{
		j = 0;
		while (a[j] && s[i] != a[j])
			j++;
		if (s[i] == a[j])
			i++;
		else
			return (i);
	}
	return (k);
}

static int	how_set_exist_inl(char const *s, const char *a)
{
	int		i;
	int		j;
	int		k;

	i = ft_strlen(s);
	k = ft_strlen(s);
	while (i > 0)
	{
		j = 0;
		while (a[j] && s[i] != a[j])
			j++;
		if (s[i] == a[j])
			i--;
		else
			return (k - 1 - i);
	}
	return (k);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*s;
	int		i;
	int		b;
	int		l;
	int		f;

	i = ft_strlen(s1);
	l = how_set_exist_inl(s1, set);
	f = how_set_exist_inf(s1, set);
	b = 0;
	if (f == i)
		return (ft_strdup(""));
	s = malloc(i + 1 - (f + l));
	if (!s)
		return (NULL);
	while (f < i - l)
	{
		s[b] = s1[f];
		f++;
		b++;
	}
	s[b] = '\0';
	return (s);
}
