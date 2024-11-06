/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 11:41:50 by mboulagh          #+#    #+#             */
/*   Updated: 2024/11/06 11:12:19 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	char	*ptr;
	int		s;
	int		r;
	int		i;

	ptr = (char *)str;
	i = 0;
	s = 1;
	r = 0;
	while (((ptr[i] == ' ') || (ptr[i] >= 9 && ptr[i] <= 13)) && ptr[i] != '\0')
		i++;
	if ((ptr[i] == '-' || str[i] == '+') && ptr[i] != '\0')
	{
		if (ptr[i] == '-')
			s = -s ;
		i++;
	}
	while ((ptr[i] >= '0' && ptr[i] <= '9') && ptr[i] != '\0')
	{
		r = r * 10 + ptr[i] - 48;
		i++;
	}
	return (s * r);
}

#include <stdio.h>
int main    ()
{
	//printf("%d\n",ft_atoi("amine"));
	printf("%d\n",atoi("  -1"));
}
// #include <stdio.h>
// int main()
// {
// 	puts("hhh");
// }
