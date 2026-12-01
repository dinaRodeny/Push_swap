/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 13:28:59 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:52:14 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

/*function that converts uppercase letters to lowercase*/

/*#include <stdio.h>
#include <ctype.h>*/

/*int   main(void)
{
    printf("--- Test ft_tolower ---\n");

    printf("Con 'a' -> Tuya: %d "
        "| Original: %d\n", tolower('a'), ft_tolower('a'));
    printf("Con 'z' -> Tuya: %d "
        "| Original: %d\n", tolower('z'), ft_tolower('z'));
    printf("Con '!' -> Tuya: %d "
        "| Original: %d\n", tolower('!'), ft_tolower('!'));
    printf("Con 'A' -> Tuya: %d "
        "| Original: %d\n", tolower('A'), ft_tolower('A'));
    printf("Con '5' -> Tuya: %d "
        "| Original: %d\n", tolower('5'), ft_tolower('5'));
    return (0);
}*/
