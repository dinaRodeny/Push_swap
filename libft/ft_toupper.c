/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 13:02:45 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:53:00 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

/*function that converts lowercase letters to uppercase*/

/*#include <stdio.h>
#include <ctype.h>*/

/*int   main(void)
{
    printf("--- Test ft_toupper ---\n");

    printf("Con 'a' -> Tuya: %d "
        "| Original: %d\n", toupper('a'), ft_toupper('a'));
    printf("Con 'z' -> Tuya: %d "
        "| Original: %d\n", toupper('z'), ft_toupper('z'));
    printf("Con '!' -> Tuya: %d "
        "| Original: %d\n", toupper('!'), ft_toupper('!'));
    printf("Con 'A' -> Tuya: %d "
        "| Original: %d\n", toupper('A'), ft_toupper('A'));
    printf("Con '5' -> Tuya: %d "
        "| Original: %d\n", toupper('5'), ft_toupper('5'));
    return (0);
}*/
