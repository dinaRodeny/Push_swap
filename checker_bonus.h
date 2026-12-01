/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:01:58 by erde-leo          #+#    #+#             */
/*   Updated: 2026/12/01 14:02:07 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "push_swap.h"
# include "libft/libft.h"

/* Si get_next_line está en otra carpeta o en libft, ajusta el include */
char	*get_next_line(int fd);

int		is_sorted_ascending(t_stack_node *stack);
int		exec_op_silent(char *line, t_stack_node **a, t_stack_node **b);
void	free_both_and_error(t_stack_node **a, t_stack_node **b, char *line);

#endif