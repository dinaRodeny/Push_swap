/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_ops_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:11:44 by erde-leo          #+#    #+#             */
/*   Updated: 2026/12/01 14:11:51 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	is_sorted_ascending(t_stack_node *stack)
{
	while (stack && stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	free_both_and_error(t_stack_node **a, t_stack_node **b, char *line)
{
	if (line)
		free(line);
	if (a && *a)
		free_stack_nodes(a);
	if (b && *b)
		free_stack_nodes(b);
	write(2, "Error\n", 6);
	exit(1);
}

static int	exec_swap_push(char *line, t_stack_node **a, t_stack_node **b)
{
	if (ft_strncmp(line, "sa\n", 4) == 0)
		return (stack_swap(a), 1);
	if (ft_strncmp(line, "sb\n", 4) == 0)
		return (stack_swap(b), 1);
	if (ft_strncmp(line, "ss\n", 4) == 0)
		return (stack_swap(a), stack_swap(b), 1);
	if (ft_strncmp(line, "pa\n", 4) == 0)
		return (stack_push(a, b), 1);
	if (ft_strncmp(line, "pb\n", 4) == 0)
		return (stack_push(b, a), 1);
	return (0);
}

int	exec_op_silent(char *line, t_stack_node **a, t_stack_node **b)
{
	if (exec_swap_push(line, a, b))
		return (1);
	if (ft_strncmp(line, "ra\n", 4) == 0)
		return (stack_rotate(a), 1);
	if (ft_strncmp(line, "rb\n", 4) == 0)
		return (stack_rotate(b), 1);
	if (ft_strncmp(line, "rr\n", 4) == 0)
		return (stack_rotate(a), stack_rotate(b), 1);
	if (ft_strncmp(line, "rra\n", 5) == 0)
		return (stack_rev_rotate(a), 1);
	if (ft_strncmp(line, "rrb\n", 5) == 0)
		return (stack_rev_rotate(b), 1);
	if (ft_strncmp(line, "rrr\n", 5) == 0)
		return (stack_rev_rotate(a), stack_rev_rotate(b), 1);
	return (0);
}
