/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 15:23:14 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:29:09 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*ptr1;
	const unsigned char	*ptr2;

	if (!dest && !src)
		return (NULL);
	ptr1 = dest;
	ptr2 = src;
	while (n > 0)
	{
		*ptr1 = *ptr2;
		ptr1 ++;
		ptr2 ++;
		n --;
	}
	return (dest);
}

/*copies n bytes from memory area src to memory area dest*/

/*#include <string.h>
#include <stdio.h>*/

/*int   main(void)
{
    char origen[] = "Hola, mundo de la programación!";
    char destino[50];

	ft_memcpy(destino, origen, strlen(origen) + 1);

    printf ("Origen: %s\n", origen);
    printf ("Destino: %s\n", destino);

    return (0);
}*/
