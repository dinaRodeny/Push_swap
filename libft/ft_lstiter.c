/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:29:10 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:23:34 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

/*Iterates through a linked list and applies the function f to the content
of each node. It does not allocate new memory or create a new list; it
simply traverses the existing nodes sequentially from start to finish.*/

/*#include <stdio.h>
#include <stdlib.h>*/

/*static void	print_content(void *content)
{
	printf("%s\n", (char *)content);
}*/

/*int	main(void)
{
	t_list	*head;

	head = ft_lstnew("Primer nodo");
	head->next = ft_lstnew("Segundo nodo");
	head->next->next = ft_lstnew("Tercer nodo");
	ft_lstiter(head, print_content);
	return (0);
}*/
