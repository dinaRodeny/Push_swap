/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/30 10:01:00 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:38:22 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	len_dst;
	size_t	len_src;

	len_dst = 0;
	len_src = 0;
	while (dst[len_dst] != '\0')
		len_dst ++;
	while (src[len_src] != '\0')
		len_src ++;
	if (size <= len_dst)
		return (size + len_src);
	i = len_dst;
	j = 0;
	while ((src[j] != '\0') && (i < size -1))
	{
		dst[i] = src[j];
		i ++;
		j ++;
	}
	dst[i] = '\0';
	return (len_dst + len_src);
}

/*Appends the NUL-terminated string src to the end of dst. It will append at
most size - strlen(dst) -1 bytes, NUL-terminating the result.*/

/*#include <stdio.h>
#include <string.h>*/

/*int main(void)
{
    char    src[] = "mundo!";
    char    dst[30] = "Hola, "; // Espacio de sobra (30) y texto inicial
    size_t  resultado;

    // Mostramos cómo estaba antes
    printf("Antes de strlcat: dst = '%s'\n", dst);

    // Llamamos a nuestra función pasándole el tamaño total del búfer (30)
    resultado = ft_strlcat(dst, src, 30);

    // Mostramos el resultado final
    printf("Después de strlcat: dst = '%s'\n", dst);
    
    // Mostramos el tamaño total que intentó crear
    printf("Valor devuelto: %zu\n", resultado);

    return (0);
}*/
