/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 14:15:31 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:28:30 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*ptr1;
	const unsigned char	*ptr2;

	ptr1 = s1;
	ptr2 = s2;
	while (n > 0)
	{
		if (*ptr1 != *ptr2)
		{
			return (*ptr1 - *ptr2);
		}
		ptr1 ++;
		ptr2 ++;
		n --;
	}
	return (0);
}

/*compares the first n bytes of the memory areas s1 and s2*/

/*#include <string.h>
#include <stdio.h>*/

/*int	main(void)
{
	char s1[] = "Hola";
	char s2[] = "Holb";
	char s3[] = "Hola";
	int	resultado;
	
	resultado = ft_memcmp(s1, s2, 5);
	printf ("El resultado de la comparación es: %d\n", resultado);

	resultado = ft_memcmp(s1, s3, 5);
	printf ("El resultado de la comparación es: %d\n", resultado);

	return (0);
}*/
