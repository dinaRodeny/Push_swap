/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 12:46:08 by erde-leo          #+#    #+#             */
/*   Updated: 2026/11/29 15:10:00 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	run_sort(t_stack_node **a, t_stack_node **b, t_bench *bench,
		t_sort_mode mode)
{
	if (mode == SORT_SIMPLE)
		simple_sort(a, b, bench);
	else if (mode == SORT_MEDIUM)
		chunk_sort(a, b, bench);
	else if (mode == SORT_COMPLEX)
		radix_sort(a, b, bench);
	else
		algo_adaptive(a, b, bench);
}

static void	print_stats(t_bench *bench, t_sort_mode mode, int size)
{
	const char	*strategy;
	const char	*complexity;

	strategy = "Adaptive";
	complexity = "size-dependent";
	if (mode == SORT_SIMPLE || (mode == SORT_ADAPTIVE && size <= 5))
	{
		strategy = "Simple";
		complexity = "O(n^2)";
	}
	else if (mode == SORT_MEDIUM || (mode == SORT_ADAPTIVE && size <= 100))
	{
		strategy = "Medium (Chunk)";
		complexity = "O(n^2)";
	}
	else if (mode == SORT_COMPLEX || mode == SORT_ADAPTIVE)
	{
		strategy = "Complex (Radix)";
		complexity = "O(n log n)";
	}
	print_bench(bench, strategy, complexity);
}

int	main(int argc, char **argv)
{
	t_stack_node	*a;
	t_stack_node	*b;
	t_bench			bench;
	t_sort_mode		mode;

	if (argc == 1)
		return (0);
	a = NULL;
	b = NULL;
	init_bench(&bench);
	detect_bench_flag(argc, argv, &bench);
	if (!detect_sort_mode(argc, argv, &mode) || !stack_init(&a, argc, argv))
		error_exit(&a, &b);
	if (bench.enabled)
		bench.disorder = calc_disorder_pct(a);
	run_sort(&a, &b, &bench, mode);
	if (bench.enabled)
		print_stats(&bench, mode, get_stack_size(a));
	free_stack_nodes(&a);
	free_stack_nodes(&b);
	return (0);
}
