/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihasbi <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 10:24:09 by ihasbi            #+#    #+#             */
/*   Updated: 2025/10/30 11:03:15 by ihasbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*tmp1;

	if (!lst || !del)
	{
		return ;
	}
	while (*lst)
	{
		tmp1 = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		*lst = tmp1;
	}
	*lst = NULL;
}
