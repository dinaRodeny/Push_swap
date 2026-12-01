/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/30 12:18:21 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:48:35 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (*little == '\0')
		return ((char *)big);
	while ((i < len) && (big[i] != '\0'))
	{
		if (big[i] == little[0])
		{
			j = 0;
			while ((i + j < len) && (big[i + j] != '\0')
				&& (little[j] != '\0') && (big[i + j] == little[j]))
			{
				j++;
			}
			if (little[j] == '\0')
				return ((char *)(big + i));
		}
		i++;
	}
	return (NULL);
}

/*Locates de first occurrence of the null-terminated string little in the 
string big, where not more than len characters are searched.*/

/*#include <string.h>
#include <stdio.h>*/

/*int main(void)
{
    char *big = "Hola mundo, estoy en 42!";

    // Caso 1: Búsqueda normal ("42" con len 30 -> debe encontrarlo)
    printf("Caso 1: %s\n", ft_strnstr(big, "42", 30));

    // Caso 2: Coincidencia al inicio ("Hola" con len 10 -> debe encontrarlo)
    printf("Caso 2: %s\n", ft_strnstr(big, "Hola", 10));

    // Caso 3: Restrictivo (null)
    if (ft_strnstr(big, "42", 5) == NULL)
        printf("Caso 3: Correcto (devolvió NULL por len corto)\n");
    else
        printf("Caso 3: Falló\n");

    // Caso 4: Subcadena vacía ("" -> debe devolver la cadena entera)
    printf("Caso 4: %s\n", ft_strnstr(big, "", 30));

    // Caso 5: No existe ("C++" -> debe dar (null))
    if (ft_strnstr(big, "C++", 30) == NULL)
        printf("Caso 5: Correcto (devolvió NULL porque no existe)\n");
    else
        printf("Caso 5: Falló\n");

    return (0);
}*/
