/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:35:38 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:25:19 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void(*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*new_content;

	if (!lst || !f)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			if (new_content)
				del(new_content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}

/*Iterates through a linked list, applies a given transformation
function to the content of each node, and creates a brand-new list
resulting from the successive applications. If any memory allocation
fails during the process, it safely frees the newly created nodes 
using the provided deletion function and returns NULL*/

/*#include <stdlib.h>
#include <stdio.h>*/

/*void	*dup_content(void *content)
{
	return (ft_strdup((char *)content));
}

void	del_content(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*lst;
	t_list	*new_lst;

	*lst = ft_lstnew(ft_strdup("prueba"));
	*new_list = ft_lstmap(lst, &dup_content, &del_content);
	printf("%s\n", (char *)new_lst->content);
	ft_lstclear(&lst, &del_content);
	ft_lstclear(&new_lst, &del_content);
	return (0);
}*/
