/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihasbi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 15:58:26 by ihasbi            #+#    #+#             */
/*   Updated: 2025/10/27 16:12:31 by ihasbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	printnbr_fd(long n, int fd)
{
	char	c;

	c = n + '0';
	write(fd, &c, 1);
}

void	ft_putnbr_fd(int n, int fd)
{
	long long	a;
	long long	b;
	long		i;

	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	i = n;
	if (n < 0)
	{
		write(fd, "-", 1);
		i = -i;
	}
	if (i >= 10)
	{
		a = i / 10;
		ft_putnbr_fd(a, fd);
	}
	b = i % 10;
	printnbr_fd(b, fd);
}
