/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/25 13:43:11 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:49:27 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = ft_strlen(s);
	while (i >= 0)
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i--;
	}
	return (NULL);
}

/*returns a pointer to the last occurence of the character c in the string s*/

/*#include <string.h>
#include <stdio.h>*/

/*int   main(void)
{
    const char *frase = "Hola, estudiantes de C!";
    char *resultado;

    // Caso 1: Buscar una letra que sí está ('e')
    resultado = ft_strrchr(frase, 'e');
    if (resultado != NULL)
    {
        printf("Encontrado: %s\n", resultado); // imprimirá "e de C!"
    }
    else
    {
        printf("No se encontro la letra.\n");
    }

    // Caso 2: Buscar una letra que no esté ('m')
    resultado = ft_strrchr(frase, 'm');
    if (resultado == NULL)
    {
        printf("No se encontro la letra.\n");
    }

    return (0);

}*/
