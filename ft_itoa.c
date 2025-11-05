/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihasbi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 19:45:55 by ihasbi            #+#    #+#             */
/*   Updated: 2025/11/03 12:19:23 by ihasbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	count(long n)
{
	int	size;

	size = 0;
	if (n < 0)
	{
		n = -1 * n;
		size = 1;
	}
	if (n == 0)
	{
		size = 1;
	}
	else
	{
		while (n >= 1)
		{
			n = n / 10;
			size++;
		}
	}
	return (size);
}

static void	copystr(char *str, long n, int size)
{
	if (n < 0)
	{
		n = -n;
		str[0] = '-';
	}
	if (n >= 10)
		copystr(str, n / 10, size - 1);
	str[size] = '0' + n % 10;
}

char	*ft_itoa(int n)
{
	int		size;
	char	*str;
	long	nb;

	nb = n;
	size = count(nb);
	str = malloc(size + 1);
	if (str == NULL)
		return (NULL);
	copystr(str, nb, size - 1);
	str[size] = '\0';
	return (str);
}
