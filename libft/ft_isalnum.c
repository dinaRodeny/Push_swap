/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 11:23:33 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:15:25 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_isalnum(int c)
{
	return (ft_isalpha(c) || ft_isdigit(c));
}

/*function that checks if a character is alphanumeric*/

/*#include <stdio.h>
#include <ctype.h>*/

/*int   main(void)
{
    printf("--- Test ft_isalnum ---\n");

    printf("Con '0' -> Tuya: %d "
        "| Original: %d\n", isalnum('0'), ft_isalnum('0'));
    printf("Con '\0' -> Tuya: %d "
        "| Original: %d\n", isalnum('\0'), ft_isalnum('\0'));
    printf("Con '!' -> Tuya: %d "
        "| Original: %d\n", isalnum('!'), ft_isalnum('!'));
    printf("Con -1 -> Tuya: %d "
        "| Original: %d\n", isalnum(-1), ft_isalnum(-1));
	printf("Con ' ' -> Tuya: %d "
        "| Original: %d\n", isalnum(' '), ft_isalnum(' '));
    return (0);
}*/
