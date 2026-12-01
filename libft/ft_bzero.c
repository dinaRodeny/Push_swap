/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/25 09:47:58 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:13:49 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;

	ptr = s;
	while (n > 0)
	{
		*ptr = 0;
		ptr++;
		n--;
	}
}

/*erases the data in the n bytes of the memory starting at the location pointed
to by s, by writing zeros ('\0').*/

/*#include <strings.h>
#include <stdio.h>*/

/*int	main(void)
{
    char buffer1[50] = "Hola mundo, esto es una prueba!";
    char buffer2[50] = "Hola mundo, esto es una prueba!";

    printf("--- Test ft_bzero ---\n\n");
    printf("Antes de modificar:\n");
    printf("Buffer original: %s\n", buffer1);
    printf("Buffer tuyo:     %s\n\n", buffer2);

    // Modificamos los primeros 5 bytes con el carácter '-'
    bzero(buffer1, 5);
    ft_bzero(buffer2, 5);

    printf("Despues de aplicar bzero en los primeros 5 bytes:\n");
    printf("Original (bzero):    %s\n", buffer1);
    printf("Tuya     (ft_bzero): %s\n", buffer2);

    return (0);
}*/
