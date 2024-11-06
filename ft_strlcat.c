/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 16:09:54 by mboulagh          #+#    #+#             */
/*   Updated: 2024/11/04 19:22:56 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	dlen;
	size_t	slen;
	size_t	cat_str;
	size_t	i;

	i = 0;
	dlen = ft_strlen(dst);
	slen = ft_strlen(src);
	if (dstsize <= dlen)
		return (dstsize + slen);
	cat_str = dstsize - dlen - 1;
	while (i < cat_str && src[i] != '\0')
	{
		dst[dlen + i] = src[i];
		i++;
	}
	dst[dlen + i] = '\0';
	return (dlen + slen);
}

// int main ()
// {
// 	char dst[]= "";
// 	char src[]= "fffffffffffff";   

// 	printf("%lu\n",strlcat(dst,src,11));      //  seg  in  NULL

// 	printf("dst  ={%s}    dlen  ==%lu   \n ",dst,strlen(dst)); 
// 	printf("src  ={%s}    slen  ==%lu    \n",src,strlen(src));
// }
