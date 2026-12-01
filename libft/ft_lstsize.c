/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/08 13:43:36 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:26:49 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	int	i_lst;

	i_lst = 0;
	while (lst != NULL)
	{
		i_lst++;
		lst = lst->next;
	}
	return (i_lst);
}

/*Counts the number of nodes in a linked list by iterating through it from the
beginning to the end, and returns the total count as an integer*/

/*#include <stdlib.h>
#include <stdio.h>*/

/*int	main(void)
{
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;
	int		size;

	node1 = ft_lstnew("primer nodo");
	node2 = ft_lstnew("segundo nodo");
	node3 = ft_lstnew("tercer nodo");
	node1->next = node2;
	node2->next = node3;
	node3->next = NULL;
	size = ft_lstsize(node1);
	printf("El tamaño de la lista es: %d\n", size);
	return (0);
}*/
