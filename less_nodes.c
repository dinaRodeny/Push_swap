/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   less_nodes.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 15:17:24 by erde-leo          #+#    #+#             */
/*   Updated: 2026/11/29 14:03:24 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_two(t_stack_node **a, t_bench *bench)
{
	if (!a || !*a || !(*a)->next)
		return ;
	if ((*a)->value > (*a)->next->value)
		sa(a, bench);
}

static void	sort_three(t_stack_node **a, t_bench *bench)
{
	int	top;
	int	mid;
	int	bot;

	if (!a || !*a || !(*a)->next || !(*a)->next->next)
		return ;
	if (index_disorder(*a) == 0)
		return ;
	top = (*a)->value;
	mid = (*a)->next->value;
	bot = (*a)->next->next->value;
	if (top > mid && top > bot)
		ra(a, bench);
	else if (mid > top && mid > bot)
		rra(a, bench);
	if ((*a)->value > (*a)->next->value)
		sa(a, bench);
}

void	sort_up_to_five(t_stack_node **a, t_stack_node **b, t_bench *bench)
{
	int	size;

	if (!a || !*a)
		return ;
	if (index_disorder(*a) == 0)
		return ;
	size = get_stack_size(*a);
	if (size == 2)
		sort_two(a, bench);
	else if (size == 3)
		sort_three(a, bench);
	else
	{
		while (size > 3)
		{
			bring_min_to_top(a, size, bench);
			pb(b, a, bench);
			size--;
		}
		sort_three(a, bench);
		while (b && *b)
			pa(a, b, bench);
	}
}
