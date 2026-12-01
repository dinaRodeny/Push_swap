/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 11:29:33 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:37:30 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*s3;
	size_t	i;
	size_t	j;

	if (!s1 || !s2)
		return (NULL);
	s3 = (char *)malloc((ft_strlen(s1) + ft_strlen(s2) + 1) * sizeof(char));
	if (!s3)
		return (NULL);
	i = 0;
	while (s1[i] != '\0')
	{
		s3[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j] != '\0')
	{
		s3[i] = s2[j];
		i++;
		j++;
	}
	s3[i] = '\0';
	return (s3);
}

/*Allocates and returns a new string, which is the result of the concatenation
of two given strings.*/

/*#include <string.h>
#include <stdio.h>
#include <stdlib.h>*/

/*int	main(void)
{
	char	*res;

	res = ft_strjoin("Hola", "42 Málaga!");
	printf("Resultado: [%s]\n\n", res);
	free(res);
	res = ft_strjoin("", "42");
	printf("Resultado: [%s]\n\n", res);
	free(res);
	res = ft_strjoin("Hola", "");
	printf("Resultado: [%s]\n\n", res);
	free (res);
	return (0);
}*/
