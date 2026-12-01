/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/22 13:13:30 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:16:13 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
		return (1);
	return (0);
}

/*function that checks if a character is an alphabetic character*/

/*#include <stdio.h>
#include <ctype.h>*/

/*int	main(void)
{
	printf("--- Test ft_isalpha ---\n");

	printf("Con 'A' -> Tuya: %d "
		"| Original: %d\n", isalpha('A'), ft_isalpha('A'));
	printf("Con 'z' -> Tuya: %d "
		"| Original: %d\n", isalpha('z'), ft_isalpha('z'));
	printf("Con '5' -> Tuya: %d "
		"| Original: %d\n", isalpha('5'), ft_isalpha('5'));
	printf("Con '!' -> Tuya: %d "
		"| Original: %d\n", isalpha('!'), ft_isalpha('!'));
	return (0);
}*/
