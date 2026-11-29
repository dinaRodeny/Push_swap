/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <user@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 21:12:04 by user              #+#    #+#             */
/*   Updated: 2026/11/21 16:09:20 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_push_swap_flag(const char *arg)
{
	return (ft_strncmp(arg, "--bench", 8) == 0
		|| ft_strncmp(arg, "--simple", 9) == 0
		|| ft_strncmp(arg, "--medium", 9) == 0
		|| ft_strncmp(arg, "--complex", 10) == 0);
}

t_stack_node	*create_node(int value)
{
	t_stack_node	*node;

	node = malloc(sizeof(*node));
	if (node == NULL)
		return (NULL);
	node->value = value;
	node->index = 0;
	node->rank = 0;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

int	stack_init(t_stack_node **stack, int argc, char **argv)
{
	int		i;

	if (!stack || !argv || argc < 2)
		return (0);
	i = 1;
	while (i < argc)
	{
		if (is_push_swap_flag(argv[i]))
		{
			i++;
			continue ;
		}
		if (!append_argument(stack, argv[i]))
			return (0);
		i++;
	}
	if (is_duplicate_number(*stack))
		return (0);
	return (*stack != NULL);
}
