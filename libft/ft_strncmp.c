/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/28 09:57:57 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:47:42 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	if (n == 0)
		return (0);
	i = 0;
	while (i < n && s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
	{
		i++;
	}
	if (i == n)
		return (0);
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

/*Compares only the first n bytes of s1 and s2*/

/*#include <string.h>
#include <stdio.h>*/

/*int	main(void)
{
	const char	*frase1 = "Hola mundo estoy en 42";
	const char	*frase2 = "Hola mundo";
	const char	*frase3 = "Adiós mundo";
	const char	*frase4 = "Hol";
	int			resultado;

	resultado = ft_strncmp(frase1, frase2, 8);
	printf("%d\n", resultado);
	resultado = ft_strncmp(frase3, frase4, 1);
	printf("%d\n", resultado);
}*/
