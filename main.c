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
		selection_sort(a, b, bench);
	else if (mode == SORT_MEDIUM)
		chunk_sort(a, b, bench);
	else if (mode == SORT_COMPLEX)
		radix_sort(a, b, bench);
	else
		algo_adaptive(a, b, bench);
}

static void	set_stats_info(t_bench *bench, t_sort_mode mode, int size,
		const char **info)
{
	if (mode == SORT_SIMPLE || (mode == SORT_ADAPTIVE && size > 5
			&& bench->disorder < 20.0))
	{
		info[0] = "Simple (Selection)";
		info[1] = "O(n^2)";
	}
	else if (mode == SORT_MEDIUM || (mode == SORT_ADAPTIVE && size > 5
			&& bench->disorder < 50.0))
	{
		info[0] = "Medium (Chunk)";
		info[1] = "O(n sqrt(n))";
	}
	else if (mode == SORT_ADAPTIVE && size <= 5)
	{
		info[0] = "Small (<= 5)";
		info[1] = "O(n^2)";
	}
	else
	{
		info[0] = "Complex (Radix)";
		info[1] = "O(n log n)";
	}
}

static void	print_stats(t_bench *bench, t_sort_mode mode, int size)
{
	const char	*info[2];

	set_stats_info(bench, mode, size, info);
	print_bench(bench, info[0], info[1]);
}

int	main(int argc, char **argv)
{
	t_stack_node	*a;
	t_stack_node	*b;
	t_bench			bench;
	t_sort_mode		mode;
	int				size;

	if (argc == 1)
		return (0);
	a = NULL;
	b = NULL;
	init_bench(&bench);
	detect_bench_flag(argc, argv, &bench);
	if (!detect_bench_flag(argc, argv, &bench)
			 || !detect_sort_mode(argc, argv, &mode)
			 || !stack_init(&a, argc, argv))
			error_exit(&a, &b);
	size = get_stack_size(a);
	if (bench.enabled)
		bench.disorder = calc_disorder_pct(a);
	run_sort(&a, &b, &bench, mode);
	if (bench.enabled)
		print_stats(&bench, mode, size);
	free_stack_nodes(&a);
	free_stack_nodes(&b);
	return (0);
}
