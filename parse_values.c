/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_values.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:10:00 by erde-leo          #+#    #+#             */
/*   Updated: 2026/11/29 15:10:00 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_values(char **values)
{
	int	i;

	i = 0;
	while (values && values[i])
		free(values[i++]);
	free(values);
}

static int	append_values(t_stack_node **stack, char **values)
{
	int	value;

	while (*values)
	{
		if (!parse_number(*values, &value) || !append_node(stack, value))
			return (0);
		values++;
	}
	return (1);
}

int	append_argument(t_stack_node **stack, char *input)
{
	char	**values;

	values = ft_split(input, ' ');
	if (!values || !values[0])
	{
		free_values(values);
		return (0);
	}
	if (!append_values(stack, values))
	{
		free_values(values);
		return (0);
	}
	free_values(values);
	return (1);
}
