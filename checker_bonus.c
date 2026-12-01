/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:02:32 by erde-leo          #+#    #+#             */
/*   Updated: 2026/12/01 14:02:38 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	read_and_run(t_stack_node **a, t_stack_node **b)
{
	char	*line;

	line = get_next_line(0);
	while (line)
	{
		if (!exec_op_silent(line, a, b))
			free_both_and_error(a, b, line);
		free(line);
		line = get_next_line(0);
	}
}

int	main(int argc, char **argv)
{
	t_stack_node	*a;
	t_stack_node	*b;

	if (argc <= 1)
		return (0);
	a = NULL;
	b = NULL;
	if (!stack_init(&a, argc, argv) || is_duplicate_number(a))
		free_both_and_error(&a, &b, NULL);
	read_and_run(&a, &b);
	if (is_sorted_ascending(a) && b == NULL)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stack_nodes(&a);
	free_stack_nodes(&b);
	return (0);
}