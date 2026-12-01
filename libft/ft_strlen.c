/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 13:37:33 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:41:40 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
	{
		i++;
	}
	return (i);
}

/*function that calculates the lenght of the string pointed
excluding the terminating null byte ('\0'). Returns the number of bytes*/

/*#include <stdio.h>
#include <string.h>*/

/*int main(void)
{
    printf("--- Test ft_strlen ---\n");

    printf("Con \"Hola\" -> "
		"Tuya: %zu | Original: %zu\n", 
		ft_strlen("Hola"), strlen("Hola"));
    printf("Con \"\" (vacia) -> "
		"Tuya: %zu | Original: %zu\n",
		ft_strlen(""), strlen(""));
    printf("Con \"123456789\" -> "
		"Tuya: %zu | Original: %zu\n",
		ft_strlen("123456789"), strlen("123456789"));
    printf("Con \"Hola que tal?\" -> "
		"Tuya: %zu | Original: %zu\n",
		ft_strlen("Hola que tal?"), strlen("Hola que tal?"));

    return (0);
}*/
