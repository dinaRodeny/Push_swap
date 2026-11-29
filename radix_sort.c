/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:10:00 by erde-leo          #+#    #+#             */
/*   Updated: 2026/11/29 15:10:00 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	radix_pass(t_stack_node **a, t_stack_node **b, t_bench *bench,
		int bit)
{
	int	i;
	int	size;

	size = get_stack_size(*a);
	i = 0;
	while (i++ < size)
	{
		if (((*a)->rank >> bit) & 1)
			ra(a, bench);
		else
			pb(b, a, bench);
	}
	while (*b)
		pa(a, b, bench);
}

void	radix_sort(t_stack_node **a, t_stack_node **b, t_bench *bench)
{
	int	max_rank;
	int	bit_count;
	int	bit;

	if (!a || !*a || !b || sort_is_sorted(*a))
		return ;
	assign_ranks(*a);
	max_rank = get_stack_size(*a) - 1;
	bit_count = 0;
	while (max_rank > 0)
	{
		bit_count++;
		max_rank >>= 1;
	}
	bit = 0;
	while (bit < bit_count)
		radix_pass(a, b, bench, bit++);
}
