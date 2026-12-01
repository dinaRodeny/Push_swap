/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 10:54:32 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:51:20 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*s1;
	size_t	size_s;
	size_t	i;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
		return (ft_strdup(""));
	size_s = ft_strlen (s + start);
	if (size_s < len)
		len = size_s;
	s1 = (char *)malloc((len + 1) * sizeof(char));
	if (!s1)
		return (NULL);
	i = 0;
	while (i < len)
	{
		s1[i] = s[start + i];
		i ++;
	}
	s1[i] = '\0';
	return (s1);
}

/*Allocates and returns a new substring from a given string, starting at a 
specified index with a maximum lenght.*/

/*#include <string.h>
#include <stdio.h>
#include <stdlib.h>*/

/*int	main(void)
{
	char	*base;
	char	*res;

	base = "Hola 42 Málaga!";
	res = ft_substr(base, 5, 2);
	printf("Caso normal(start = 5, len = 2)\n");
	printf("Resultado: [%s]\n\n");
	free(res);
	res = ft_substr(base, 5, 100);
	printf("Len gigante(start = 5, len = 100)\n");
	printf("Resultado: [%s]\n\n");
	free(res);
	res = ft_substr(base, 50, 5);
	printf("Fuera de rango(start = 50, len = 5)\n");
	printf("Resultado: [%s]\n\n");
	free(res);
	res = ft_substr(base, 0, 0);
	printf("Len = 0(start = 0, len = 0)\n");
	printf("Resultado: [%s]\n\n");
	free(res);
	return (0);
}*/
