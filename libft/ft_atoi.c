/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 09:38:52 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:54:03 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	numero;
	int	signo;
	int	i;

	i = 0;
	signo = 1;
	numero = 0;
	while (nptr[i] != '\0' && (nptr[i] == ' '
			|| (nptr[i] >= 9 && nptr[i] <= 13)))
		i++;
	if (nptr[i] != '\0' && nptr[i] == '-')
	{
		signo = signo * -1;
		i++;
	}
	else if (nptr[i] == '+')
		i++;
	while (nptr[i] != '\0' && (nptr[i] >= '0' && nptr[i] <= '9'))
	{
		numero = (numero * 10) + (nptr[i] - '0');
		i++;
	}
	return (numero * signo);
}

/*Converts the initial portion of the string pointed to by nptr to int. But
it doesn´t detect errors like strtol*/

/*#include <stdlib.h>
#include <stdio.h>*/

/*int	main(void)
{
	char	*cadena;
	int		numero;

	cadena = "456";
	numero = atoi(cadena);
	printf("El número es: %d\n", numero);
	return (0);
}*/
