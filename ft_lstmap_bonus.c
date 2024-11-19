/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/07 19:35:19 by mboulagh          #+#    #+#             */
/*   Updated: 2024/11/10 17:16:42 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*t;
	t_list	*new;
	t_list	*ptr;

	ptr = lst;
	t = NULL;
	if (!lst || !f || !del)
		return (NULL);
	while (ptr)
	{
		new = ft_lstnew(f(ptr->content));
		if (!new)
		{
			ft_lstclear(&t, del);
			return (NULL);
		}
		ft_lstadd_back(&t, new);
		ptr = ptr->next;
	}
	return (t);
}
