/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 15:49:29 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:36:47 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	size_t	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i] != '\0')
	{
		f(i, &s[i]);
		i++;
	}
}

/*Applies a specified function to each character of a string in place, passing
both the character's index and a pointer to the character as arguments to the
function.*/

/*#include <stdio.h>
#include <stdlib.h>*/

/*void	toupper_index(unsigned int i, char *c)
{
	if (*c >= 'a' && *c <= 'z')
		*c = *c - 32;
}*/

/*int	main(void)
{
	char	str;

	str[] = "Hola 42 Málaga!";
	printf("Antes de ft_striteri: %s\n", str);
	ft_striteri(str, toupper_index);
	printf("Después de ft_striteri: %s\n", str);
	return (0);
}*/
