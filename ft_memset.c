/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihasbi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 09:04:11 by ihasbi            #+#    #+#             */
/*   Updated: 2025/10/29 16:28:11 by ihasbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (n > i)
	{
		ptr[i] = (unsigned char)c;
		i++;
	}
	return (s);
}
/*int main ()
{
	int i = 0;
	ft_memset((char *)&i, 0b00111001, 1);
	ft_memset((char *)&i + 1, 0b00000101, 1);
	printf("%d\n", i);
}
*/
