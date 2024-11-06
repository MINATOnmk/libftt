/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/26 14:37:11 by mboulagh          #+#    #+#             */
/*   Updated: 2024/11/04 21:48:04 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include "libft.h"
#include <stdio.h>

int	contw(char *str, char c, int *n1, int *n2)
{
	int	cont;

	cont = 0;
	while (*str)
	{
		while (*str == c && *str)
			str++;
		if (!(*str == c) && *str)
			cont++;
		while (!(*str == c) && *str)
			str++;
	}
	*n1 = 0;
	*n2 = 0;
	return (cont);
}

int	get_index(char *str, int end, char c, int *beg)
{
	while (str[end] != '\0')
	{
		while (str[end] == c && str[end])
			end++;
		*beg = end;
		while (str[end] != c && str[end])
			end++;
		if (str[end] == c)
			return (end);
	}
	return (end);
}

char	**allc_failed(char **ptr, int word, char *s, char c)
{
	int	i ;
	int	start;
	int	w;
	int	end;

	w = contw(s, c, &end, &i);
	while (i < word)
	{
		end = get_index(s, end, c, &start);
		ptr[i] = (char *)malloc((end - start + 1) * sizeof(char));
		if (!ptr[i])
		{
			while (w >= 0)
				free(ptr[w--]);
			free(ptr);
			return (NULL);
		}
		i++;
	}
	return (ptr);
}

char	**ft_split(char const *s, char c)
{
	char	**ptr;
	int		word;
	int		end;
	int		start;
	int		i;

	word = contw((char *)s, c, &i, &end);
	ptr = (char **)malloc(sizeof(char *) * (word + 1));
	if (!ptr || !allc_failed(ptr, word, (char *)s, c))
		return (NULL);
	ptr[word] = NULL;
	while (i < word)
	{
		end = get_index((char *)s, end, c, &start);
		ft_strlcpy(ptr[i], s + start, end - start + 1);
		i++;
	}
	return (ptr);
}
	 int main()
	 {
	 	char *s = "      split       this for   me  !       ";
		int i = 0;
	 	char **result = ft_split(s, ' ');
		while (result[i])
		{
			printf("%s\n",result[i]);
			i++;
			}
			if (result[4][0]=='!')
				puts("ahhh ")	;
			}
