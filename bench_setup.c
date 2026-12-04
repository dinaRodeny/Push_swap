/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_setup.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:52:20 by erde-leo          #+#    #+#             */
/*   Updated: 2026/11/23 14:52:24 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_bench(t_bench *bench)
{
	if (!bench)
		return ;
	bench->enabled = 0;
	bench->disorder = 0.0;
	bench->total_ops = 0;
	bench->sa = 0;
	bench->sb = 0;
	bench->ss = 0;
	bench->pa = 0;
	bench->pb = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->rrr = 0;
}

void	detect_bench_flag(int argc, char **argv, t_bench *bench)
{
	int	i;
	int	count;

	if (!argv || !bench)
		return ;
	i = 1;
	count = 0;
	while (i < argc)
	{
		if (ft_strncmp(argv[i], "--bench", 8) == 0)
		{
			count++;
			if (count > 1)
				return (0);
			bench->enabled = 1;
				
		}
		i++;
	}
	return (1);
}

static t_sort_mode	get_mode(const char *arg)
{
	if (ft_strncmp(arg, "--simple", 9) == 0)
		return (SORT_SIMPLE);
	if (ft_strncmp(arg, "--medium", 9) == 0)
		return (SORT_MEDIUM);
	return (SORT_COMPLEX);
}

int	detect_sort_mode(int argc, char **argv, t_sort_mode *mode)
{
	t_sort_mode	found_mode;
	int			mode_set;
	int			i;

	if (!argv || !mode)
		return (0);
	*mode = SORT_ADAPTIVE;
	mode_set = 0;
	i = 1;
	while (i < argc)
	{
		if (ft_strncmp(argv[i], "--simple", 9) == 0
			|| ft_strncmp(argv[i], "--medium", 9) == 0
			|| ft_strncmp(argv[i], "--complex", 10) == 0)
		{
			found_mode = get_mode(argv[i]);
			if (mode_set && *mode != found_mode)
				return (0);
			*mode = found_mode;
			mode_set = 1;
		}
		i++;
	}
	return (1);
}
