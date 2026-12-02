/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:10:00 by erde-leo          #+#    #+#             */
/*   Updated: 2026/11/29 15:10:00 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_pos(t_stack_node *stack)
{
	int				min_val;
	int				min_pos;
	int				pos;
	t_stack_node	*cur;

	min_val = stack->value;
	min_pos = 0;
	pos = 0;
	cur = stack;
	while (cur)
	{
		if (cur->value < min_val)
		{
			min_val = cur->value;
			min_pos = pos;
		}
		cur = cur->next;
		pos++;
	}
	return (min_pos);
}

void	bring_min_to_top(t_stack_node **a, int size, t_bench *bench)
{
	int	min_pos;
	int	moves;

	min_pos = find_min_pos(*a);
	if (min_pos <= size / 2)
	{
		while (min_pos-- > 0)
			ra(a, bench);
	}
	else
	{
		moves = size - min_pos;
		while (moves-- > 0)
			rra(a, bench);
	}
}

void	selection_sort(t_stack_node **a, t_stack_node **b, t_bench *bench)
{
	int	size;

	if (!a || !*a || !b || index_disorder(*a) == 0)
		return ;
	size = get_stack_size(*a);
	while (size > 0)
	{
		bring_min_to_top(a, size, bench);
		pb(b, a, bench);
		size--;
	}
	while (*b)
		pa(a, b, bench);
}
