/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 14:34:51 by mboulagh          #+#    #+#             */
/*   Updated: 2024/11/04 17:54:19 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	unsigned char	*ptr;
	size_t			all;

	all = count * size;
	ptr = (unsigned char *)malloc(all);
	if (!ptr)
	{
		return (NULL);
	}
	ft_bzero((void *)ptr, count * size);
	return ((void *)ptr);
}
// int main ()
// {
// 	char *ptr = ft_calloc(-1,sizeof(char)) ;
// 	printf("%p", ptr);
// }
