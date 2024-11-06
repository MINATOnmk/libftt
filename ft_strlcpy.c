/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/31 10:21:21 by mboulagh          #+#    #+#             */
/*   Updated: 2024/10/31 15:07:47 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *restrict dst, const char*restrict src, size_t dstsize)
{
	size_t	copy_len;
	size_t	src_len;

	src_len = ft_strlen(src);
	if (dstsize > 0)
	{
		if (src_len >= dstsize)
			copy_len = dstsize - 1;
		else
			copy_len = src_len;
		ft_memcpy(dst, src, copy_len);
		dst[copy_len] = '\0';
	}
	return (src_len);
}
