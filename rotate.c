/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: delroudi <delroudi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 15:57:42 by erde-leo          #+#    #+#             */
/*   Updated: 2026/11/16 18:04:36 by delroudi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_rotate(t_stack_node **stack)
{
	t_stack_node	*first;
	t_stack_node	*last;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	last = *stack;
	while (last->next)
		last = last->next;
	*stack = first->next;
	(*stack)->prev = NULL;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	return (1);
}

void	ra(t_stack_node **a, t_bench *bench)
{
	if (stack_rotate(a))
	{
		write(1, "ra\n", 3);
		if (bench)
			bench->ra += 1;
	}
}

void	rb(t_stack_node **b, t_bench *bench)
{
	if (stack_rotate(b))
	{
		write(1, "rb\n", 3);
		if (bench)
			bench->rb += 1;
	}
}

void	rr(t_stack_node **a, t_stack_node **b, t_bench *bench)
{
	int	did_a;
	int	did_b;

	did_a = stack_rotate(a);
	did_b = stack_rotate(b);
	if (did_a || did_b)
	{
		write(1, "rr\n", 3);
		if (bench)
			bench->rr += 1;
	}
}
