/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/09 15:53:28 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:22:01 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		temp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = temp;
	}
	*lst = NULL;
}

/*Deletes and frees a given node and all consecutive nodes of that list using
the del function and free(), and finally sets the pointer to the list head to
NULL to prevent dangling pointers.*/

/*#include <stdlib.h>
#include <stdio.h>
#include <string.h>*/

/*static void	del_content(void *content)
{
	free(content);
}*/

/*int	main(void)
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;

	node1 = ft_lstnew(strdup("Primer nodo"));
	node2 = ft_lstnew(strdup("Segundo nodo"));
	node3 = ft_lstnew(strdup("Tercer nodo"));
	if (!node1 || !node2 || !node3)
	{
		printf("Error al reservar memoria.\n");
		return (1);
	}
	head = node1;
	ft_lstadd_back(&head, node2);
	ft_lstadd_back(&head, node3);
	printf("Puntero head apunta primero a: %p\n", (void *)head);
	ft_lstclear(&head, del_content);
	printf("Puntero head apunta después a: %p\n", (void *)head);
	if (head == NULL)
		printf("Éxito!\n");
	else
		printf("Error!\n");
	return (0);
}*/
