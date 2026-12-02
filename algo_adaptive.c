/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 14:01:32 by erde-leo          #+#    #+#             */
/*   Updated: 2026/11/29 14:02:11 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	algo_adaptive(t_stack_node **a, t_stack_node **b, t_bench *bench)
{
	int			size;
	double		disorder;

	if (!a || !b || !*a)
		return ;
	size = get_stack_size(*a);
	if (size < 2 || index_disorder(*a) == 0)
		return ;
	if (size <= 5)
	{
		sort_up_to_five(a, b, bench);
		return ;
	}
	disorder = calc_disorder_pct(*a);
	if (disorder < 20.0)
		selection_sort(a, b, bench);
	else if (disorder < 50.0)
		chunk_sort(a, b, bench);
	else
		radix_sort(a, b, bench);
}
