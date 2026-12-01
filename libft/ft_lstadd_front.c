/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/08 12:56:34 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:21:05 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
	return ;
}

/*Adds the new node at the beginning of the linked list by pointing its next
field to the current head, and then updating the head pointer to reference
the new node*/

/*#include <stdlib.h>
#include <stdio.h>*/

/*int	main(void)
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;

	node1 = ft_lstnew("Málaga");
	head = node1;
	node2 = ft_lstnew("Hola 42");
	ft_lstadd_front(&head, node2);
	if (head == node2)
		printf("Éxito! El nuevo nodo está al principio.\n");
	printf("Contenido del primer nodo: %s\n", (char *)head->content);
	printf("Contenido del siguiente nodo: %s\n", (char *)head->next->content);
	free(node1);
	free(node2);
	return (0);
}*/
