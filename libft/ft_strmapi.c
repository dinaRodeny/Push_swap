/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 14:56:16 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:46:59 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t			len;
	char			*s1;
	unsigned int	i;

	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	s1 = (char *)malloc((len + 1) * sizeof(char));
	if (!s1)
		return (NULL);
	i = 0;
	while (s[i])
	{
		s1[i] = f(i, s[i]);
		i++;
	}
	s1[i] = '\0';
	return (s1);
}

/*Creates a new string by applying a given function f to each character of the 
source string s. The function f receives 2 arguments: character`s index and
the character itself.*/

/*#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <limits.h>*/

/*static char	shift_char(unsigned int i, char c)
{
	return (c + i);
}*/

/*int	main(void)
{
	char	*res;

	res = ft_strmapi("abcde", shift_char);
	if (res)
	{
		printf("Resultado: [%s]\n", res);
		free(res);
	}
	return (0);
}*/
