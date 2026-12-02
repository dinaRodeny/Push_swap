/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: delroudi <delroudi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 22:26:14 by delroudi          #+#    #+#             */
/*   Updated: 2026/11/30 17:29:09 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_chunks(t_stack_node **a, t_stack_node **b, int chunk_size,
		t_bench *bench)
{
	int	next_rank;

	next_rank = 0;
	while (*a)
	{
		if ((*a)->rank <= next_rank)
		{
			pb(b, a, bench);
			rb(b, bench);
			next_rank++;
		}
		else if ((*a)->rank <= next_rank + chunk_size)
		{
			pb(b, a, bench);
			next_rank++;
		}
		else
			ra(a, bench);
	}
}

static void	rotate_b_to_rank(t_stack_node **b, int rank, int stack_size,
		t_bench *bench)
{
	t_stack_node	*current;
	int				position;

	current = *b;
	position = 0;
	while (current && current->rank != rank)
	{
		current = current->next;
		position++;
	}
	if (position <= stack_size / 2)
		while (position-- > 0)
			rb(b, bench);
	else
		while (position++ < stack_size)
			rrb(b, bench);
}

static void	push_back_sorted(t_stack_node **a, t_stack_node **b, int size,
		t_bench *bench)
{
	int				rank;
	int				stack_size;

	rank = size - 1;
	while (*b)
	{
		stack_size = get_stack_size(*b);
		rotate_b_to_rank(b, rank, stack_size, bench);
		pa(a, b, bench);
		rank--;
	}
}

void	chunk_sort(t_stack_node **a, t_stack_node **b, t_bench *bench)
{
	int	size;
	int	chunk_size;

	if (!a || !*a || !b || sort_is_sorted(*a))
		return ;
	size = get_stack_size(*a);
	if (size <= 5)
	{
		sort_up_to_five(a, b, bench);
		return ;
	}
	assign_ranks(*a);
	chunk_size = size / 15;
	if (chunk_size < 15)
		chunk_size = 15;
	push_chunks(a, b, chunk_size, bench);
	push_back_sorted(a, b, size, bench);
}
