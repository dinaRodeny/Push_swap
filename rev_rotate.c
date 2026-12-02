/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: delroudi <delroudi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:55:15 by erde-leo          #+#    #+#             */
/*   Updated: 2026/11/16 18:02:41 by delroudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_rev_rotate(t_stack_node **stack)
{
	t_stack_node	*tail;
	t_stack_node	*old_head;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	old_head = *stack;
	tail = *stack;
	while (tail->next)
		tail = tail->next;
	tail->prev->next = NULL;
	tail->next = old_head;
	old_head->prev = tail;
	tail->prev = NULL;
	*stack = tail;
	return (1);
}

void	rra(t_stack_node **a, t_bench *bench)
{
	if (stack_rev_rotate(a))
	{
		write(1, "rra\n", 4);
		if (bench)
			bench->rra += 1;
	}
}

void	rrb(t_stack_node **b, t_bench *bench)
{
	if (stack_rev_rotate(b))
	{
		write(1, "rrb\n", 4);
		if (bench)
			bench->rrb += 1;
	}
}

void	rrr(t_stack_node **a, t_stack_node **b, t_bench *bench)
{
	int	did_a;
	int	did_b;

	did_a = stack_rev_rotate(a);
	did_b = stack_rev_rotate(b);
	if (did_a || did_b)
	{
		write(1, "rrr\n", 4);
		if (bench)
			bench->rrr += 1;
	}
}
