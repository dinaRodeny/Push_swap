/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/22 13:28:49 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:17:44 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

/*function that checks if a character is a digit from 0 to 9*/

/*#include <stdio.h>
#include <ctype.h>*/

/*int   main(void)
{
    printf("--- Test ft_isdigit ---\n");

    printf("Con '0' -> Tuya: %d "
		"| Original: %d\n", isdigit('0'), ft_isdigit('0'));
    printf("Con '9' -> Tuya: %d "
		"| Original: %d\n", isdigit('9'), ft_isdigit('9'));
    printf("Con 'a' -> Tuya: %d "
		"| Original: %d\n", isdigit('a'), ft_isdigit('a'));
    printf("Con ' ' -> Tuya: %d "
		"| Original: %d\n", isdigit(' '), ft_isdigit(' '));
    return (0);
}*/
