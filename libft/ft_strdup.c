/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 10:00:34 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:36:09 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strdup(const char *s1)
{
	size_t	len;
	size_t	i;
	char	*s2;

	len = ft_strlen(s1);
	s2 = (char *)malloc((len + 1) * sizeof(char));
	if (!s2)
		return (NULL);
	i = 0;
	while (s1[i] != '\0')
	{
		s2[i] = s1[i];
		i++;
	}
	s2[i] = '\0';
	return (s2);
}

/*Returns a pointer to a new string which is a duplicate of the string s.*/

/*#include <string.h>
#include <stdio.h>
#include <stdlib.h>*/

/*int	main(void)
{
	char	*original;
	char	*copia;

	original = "Hola, probando ft_strdup";
	copia = ft_strdup(original);
	if (!copia)
	{
		printf("Error: malloc falló.\n");
		return (1);
	}
	printf("Original:[%s] (Dirección: %p) \n", original, (void *) original);
	printf("Copia:[%s] (Dirección: %p) \n", copia, (void *) copia);
	if (original != copia)
		printf("Éxito! la copia está en un bloque de memoria nuevo.\n");
	free (copia);
	return (0);
}*/
