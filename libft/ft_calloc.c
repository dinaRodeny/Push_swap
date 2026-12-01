/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 10:29:15 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:14:32 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	size_t	total_bytes;
	void	*ptr;

	total_bytes = count * size;
	if (count != 0 && (total_bytes / count != size))
		return (NULL);
	ptr = malloc(total_bytes);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, total_bytes);
	return (ptr);
}

/*Allocates memory for an array of elements of size bytes each and returns a
pointer to the allocated memory. The memory is set to zero.*/

/*#include <string.h>
#include <stdio.h>
#include <stdlib.h>*/

/*int	main(void)
{
	int		*arr;
	size_t	i;
	size_t	n_elem;

	n_elem = 5;
	arr = (int *) ft_calloc(n_elem, sizeof(int));
	if (!arr)
	{
		printf("Error: malloc falló.\n");
		return (1);
	}
	printf("---Comprobando inicialización a CERO---\n");
	i = 0;
	while (i < n_elem)
	{
		printf("arr[%zu] = %d\n", i, arr[i]);
		i ++;
	}
	free (arr);
	return (0);
}*/
