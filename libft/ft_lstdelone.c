/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/09 14:15:38 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:22:48 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
	return ;
}

/*Takes a single node as a parameter, frees its internal content using the
function pointer del, and then frees the memory allocated for the node itself
using free().*/

/*#include <stdlib.h>
#include <stdio.h>*/

/*int	main(void)
{
	t_list	*node;
	char	*content;

	content = ft_strdup("Nodo para borrar");
	node = ft_lstnew(content);
	if (!node)
		return (1);
	printf("Nodo creado con éxito. Contenido: %s\n", (char *)node->content);
	ft_lstdelone(node, free);
	printf("Nodo y su contenido eliminados correctamente de la memoria.\n");
	return (0);
}*/
