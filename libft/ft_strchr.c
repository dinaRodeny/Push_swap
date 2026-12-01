/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/25 11:51:52 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:35:23 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	const char	*ptr;

	ptr = s;
	while (*ptr != '\0')
	{
		if (*ptr == (char)c)
		{
			return ((char *)ptr);
		}
		ptr ++;
	}
	if (*ptr == (char)c)
	{
		return ((char *)ptr);
	}
	return (NULL);
}

/*returns a pointer to the first occurence of the character c in the string s*/

/*#include <string.h>
#include <stdio.h>*/

/*int	main(void)
{
	const char *frase = "Hola, estudiantes de C!";
    char *resultado;

    // Caso 1: Buscar una letra que sí está ('e')
    resultado = ft_strchr(frase, 'e');
    if (resultado != NULL)
    {
        printf("Encontrado: %s\n", resultado); // imprimirá "udiantes de C!"
    }
    else
    {
        printf("No se encontro la letra.\n");
    }

	// Caso 2: Buscar una letra que no esté ('m')
	resultado = ft_strchr(frase, 'm');
	if (resultado == NULL)
    {
        printf("No se encontro la letra.\n");
    }

    return (0);

}*/
