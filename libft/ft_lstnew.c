/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/08 10:27:22 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:25:59 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->content = content;
	node->next = NULL;
	return (node);
}

/*Allocates memory (malloc) for a new t_list node, initializes its content
field with the given parameter, sets its next pointer to NULL, and
returns a pointer to the newly created node. If memory allocation fails,
it returns NULL.*/

/*#include <stdlib.h>
#include <stdio.h>*/

/*int	main(void)
{
	t_list	*node;
	char	*str;

	str = "Hola 42";
	node = ft_lstnew(str);
	if (node)
	{
		printf("Contenido: %s\n", (char *)node->content);
		if (node->next == NULL)
			printf("El puntero next apunta a NULL correctamente.\n");
		free(node);
	}
	else
	{
		printf("Malloc ha fallado.\n");
	}
	return (0);
}*/
