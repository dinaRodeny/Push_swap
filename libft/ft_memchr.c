/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/28 12:51:01 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:27:39 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*ptr;

	ptr = s;
	while (n > 0)
	{
		if (*ptr == (unsigned char)c)
		{
			return ((void *)ptr);
		}
		ptr ++;
		n --;
	}
	return (NULL);
}

/*scans the initial n bytes of the memory area pointed to by s for the first 
instance of c*/

/*#include <string.h>
#include <stdio.h>*/

/*int	main(void)
{
	char data [] = "Hola, mundo!";
    char *resultado;

	resultado = ft_memchr(data, 'o', 13);
    if (resultado != NULL)
    {
        printf("Encontrado: %s\n", resultado); 
    }
    else
    {
        printf("No se encontro la letra.\n");
    }

	resultado = ft_memchr(data, 'z', 13);
	if (resultado == NULL)
    {
        printf("No se encontro la letra.\n");
    }

    return (0);
}*/
