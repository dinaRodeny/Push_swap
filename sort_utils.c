/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:10:00 by erde-leo          #+#    #+#             */
/*   Updated: 2026/11/29 15:10:00 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	sort_is_sorted(t_stack_node *stack)
{
	while (stack && stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	assign_ranks(t_stack_node *stack)
{
	t_stack_node	*current;
	t_stack_node	*other;

	current = stack;
	while (current)
	{
		current->rank = 0;
		other = stack;
		while (other)
		{
			if (other->value < current->value)
				current->rank++;
			other = other->next;
		}
		current = current->next;
	}
}
