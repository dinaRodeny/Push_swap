/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: delroudi <delroudi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 21:55:07 by delroudi          #+#    #+#             */
/*   Updated: 2026/11/30 17:30:26 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stddef.h>
# include <stdint.h>
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "libft/libft.h"
# include "printf/ft_printf.h"

typedef struct s_stack_node
{
	int					value;
	int					index;
	int					rank;
	struct s_stack_node	*next;
	struct s_stack_node	*prev;
}	t_stack_node;

typedef struct s_bench
{
	int		enabled;
	double	disorder;
	int		total_ops;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
}	t_bench;

typedef enum e_sort_mode
{
	SORT_ADAPTIVE,
	SORT_SIMPLE,
	SORT_MEDIUM,
	SORT_COMPLEX
}	t_sort_mode;

t_stack_node	*create_node(int value);
int				append_node(t_stack_node **stack, int value);
int				append_argument(t_stack_node **stack, char *input);
int				stack_init(t_stack_node **stack, int argc, char **argv);
int				get_stack_size(t_stack_node *stack);
void			assign_ranks(t_stack_node *stack);
int				is_duplicate_number(t_stack_node *stack);
int				index_disorder(t_stack_node *stack);
int				sort_is_sorted(t_stack_node *stack);
void			print_stack(t_stack_node *stack);

int				parse_number(const char *str, int *number);
int				detect_sort_mode(int argc, char **argv, t_sort_mode *mode);
int				detect_bench_flag(int argc, char **argv, t_bench *bench);

int				stack_swap(t_stack_node **stack);
void			sa(t_stack_node **a, t_bench *bench);
void			sb(t_stack_node **b, t_bench *bench);
void			ss(t_stack_node **a, t_stack_node **b, t_bench *bench);
int				stack_push(t_stack_node **dst, t_stack_node **src);
void			pa(t_stack_node **a, t_stack_node **b, t_bench *bench);
void			pb(t_stack_node **b, t_stack_node **a, t_bench *bench);
int				stack_rotate(t_stack_node **stack);
int				stack_rev_rotate(t_stack_node **stack);
void			ra(t_stack_node **a, t_bench *bench);
void			rra(t_stack_node **a, t_bench *bench);
void			rb(t_stack_node **b, t_bench *bench);
void			rrb(t_stack_node **b, t_bench *bench);
void			rr(t_stack_node **a, t_stack_node **b, t_bench *bench);
void			rrr(t_stack_node **a, t_stack_node **b, t_bench *bench);

void			sort_up_to_five(t_stack_node **a, t_stack_node **b,
					t_bench *bench);
void			bring_min_to_top(t_stack_node **a, int size, t_bench *bench);
void			selection_sort(t_stack_node **a, t_stack_node **b,
					t_bench *bench);
void			algo_adaptive(t_stack_node **a, t_stack_node **b,
					t_bench *bench);
void			chunk_sort(t_stack_node **a, t_stack_node **b, t_bench *bench);
void			radix_sort(t_stack_node **a, t_stack_node **b,
					t_bench *bench);

void			init_bench(t_bench *bench);
double			calc_disorder_pct(t_stack_node *stack);
void			print_bench(t_bench *bench, const char *strategy,
					const char *complex);

void			error_exit(t_stack_node **stack_a, t_stack_node **stack_b);
void			free_stack_nodes(t_stack_node **stack);

#endif