/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/24 18:21:31 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:30:39 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*ptr;

	ptr = s;
	while (n > 0)
	{
		*ptr = (unsigned char)c;
		ptr++;
		n--;
	}
	return (s);
}

/*function that fills the first n bytes of the memory area pointed to by s with
the constant byte c*/

/*#include <string.h>
#include <stdio.h>*/

/*
int main(void)
{
    char buffer1[50] = "Hola, esto es una prueba!";
    char buffer2[50] = "Hola, esto es una prueba!";

    printf("--- Test ft_memset ---\n\n");
    printf("Antes de modificar:\n");
    printf("Buffer original: %s\n", buffer1);
    printf("Buffer tuyo:     %s\n\n", buffer2);

    // Modificamos los primeros 5 bytes con el carácter '-'
    memset(buffer1, '-', 5);
    ft_memset(buffer2, '-', 5);

    printf("Despues de rellenar 5 bytes con '-':\n");
    printf("Original (memset):    %s\n", buffer1);
    printf("Tuya     (ft_memset): %s\n", buffer2);

    return (0);
}*/
