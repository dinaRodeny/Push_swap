/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/09 12:41:20 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:20:24 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last_node;

	last_node = NULL;
	if (!lst || !new)
		return ;
	if (*lst == NULL)
		*lst = new;
	else
	{
		last_node = ft_lstlast(*lst);
		last_node->next = new;
	}
	return ;
}

/*Adds a new node to the very end of a linked list.*/

/*#include <stdlib.h>
#include <stdio.h>*/

/*int	main(void)
{
	t_list	*node1;
	t_list	*node2;
	t_list	*new_node;
	t_list	*current;

	node1 = ft_lstnew("primer nodo");
	node2 = ft_lstnew("segundo nodo");
	node1->next = node2;
	node2->next = NULL;
	new_node = ft_lstnew("Nodo añadido al final");
	ft_lstadd_back(&node1, new_node);
	current = node1;
	while (current != NULL)
	{
		printf("Contenido: %s\n", (char *)current->content);
		current = current->next;
	}
	return (0);
}*/
