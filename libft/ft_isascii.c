/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 11:07:57 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:16:58 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

/*function that checks if a character fits into the ASCII character set*/

/*#include <stdio.h>
#include <ctype.h>*/

/*int   main(void)
{
    printf("--- Test ft_isascii ---\n");

    printf("Con '0' -> Tuya: %d "
        "| Original: %d\n", isascii('0'), ft_isascii('0'));
    printf("Con '\0' -> Tuya: %d "
        "| Original: %d\n", isascii('\0'), ft_isascii('\0'));
    printf("Con 128 -> Tuya: %d "
        "| Original: %d\n", isascii(128), ft_isascii(128));
    printf("Con -1 -> Tuya: %d "
        "| Original: %d\n", isascii(-1), ft_isascii(-1));
    return (0);
}*/
