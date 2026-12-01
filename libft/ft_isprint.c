/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 12:31:20 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:18:32 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

/*function that checks for any printable character even space*/

/*#include <stdio.h>
#include <ctype.h>*/

/*int   main(void)
{
    printf("--- Test ft_isprint ---\n");

    printf("Con '0' -> Tuya: %d "
        "| Original: %d\n", isprint('0'), ft_isprint('0'));
    printf("Con '\0' -> Tuya: %d "
        "| Original: %d\n", isprint('\0'), ft_isprint('\0'));
    printf("Con '!' -> Tuya: %d "
        "| Original: %d\n", isprint('!'), ft_isprint('!'));
    printf("Con -1 -> Tuya: %d "
        "| Original: %d\n", isprint(-1), ft_isprint(-1));
    printf("Con ' ' -> Tuya: %d "
        "| Original: %d\n", isprint(' '), ft_isprint(' '));
    return (0);
}*/
