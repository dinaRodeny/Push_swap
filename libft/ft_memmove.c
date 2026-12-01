/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 10:54:29 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:29:56 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	char		*d;
	const char	*s;

	if (!dest && !src)
		return (NULL);
	d = (char *)dest;
	s = (const char *)src;
	if (s < d)
	{
		while (n > 0)
		{
			n--;
			d[n] = s[n];
		}
	}
	else
	{
		while (n > 0)
		{
			*d++ = *s++;
			n--;
		}
	}
	return (dest);
}

/*Copies n bytes from memory area src to memory area dest. The memory areas may
overlap: copying takes place as though the bytes in src are first copied into a
temporary array that does not overlap src or dest, and the bytes are then 
copied from the temporary array to dest.*/

/*#include <string.h>
#include <stdio.h>*/

/*int	main(void)
{
	int	src[10] = {1,2,3,4,5,6,7,8,9,10};
	int dest[10];

	ft_memmove(dest, src, sizeof(int) * 10)

	return (0);
}*/
