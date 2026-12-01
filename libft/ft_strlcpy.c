/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 17:35:00 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:40:35 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	if (size == 0)
	{
		i = 0;
		while (src[i] != '\0')
			i++;
		return (i);
	}
	i = 0;
	while (src[i] != '\0' && i < size -1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	while (src[i] != '\0')
		i++;
	return (i);
}

/*Copy up to size -1 characters from the NUL-terminated string src to dst,
NUL-terminating the result.*/

/*#include <stdio.h>
#include <string.h>*/

/*int main(void) {
    char src[] = "Hola, mundo!";
    char dst[8]; // Búfer pequeño para probar el truncamiento
    
    // Limpiamos el destino
    memset(dst, 'X', sizeof(dst));
    
    // Llamada a la función (cambiar memcpy por ft_strlcpy cuando la tengas)
    // Usaremos un tamaño de 8 para ver cómo corta y añade el '\0'
    size_t ret = snprintf(NULL, 0, "%s", ""); // placeholder o llamada directa:
    // size_t len = ft_strlcpy(dst, src, sizeof(dst));
    
    // Simulando el comportamiento estándar de strlcpy:
    // (Asegúrate de cambiar esto por la llamada real a tu función)
    size_t len = 0;
    if (sizeof(dst) > 0) {
        size_t i = 0;
        while (src[i] != '\0' && i < sizeof(dst) - 1) {
            dst[i] = src[i];
            i++;
        }
        dst[i] = '\0';
        while (src[len] != '\0')
            len++;
    }
    
    printf("--- Pruebas de strlcpy ---\n");
    printf("Origen:     %s (longitud: %zu)\n", src, len);
    printf("Destino:    %s\n", dst);
    printf("Tamaño dst: %zu\n", sizeof(dst));
    printf("Retorno:    %zu\n", len);
    
    if (len >= sizeof(dst))
        printf("¡Aviso! La cadena fue truncada.\n");
    else
        printf("La cadena cupo perfectamente.\n");
        
    return 0;
}*/
