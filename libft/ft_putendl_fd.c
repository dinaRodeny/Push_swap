/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 14:20:10 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:32:09 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	size_t	len;
	char	c;

	if (!s)
		return ;
	len = ft_strlen(s);
	write(fd, s, len);
	c = '\n';
	write(fd, &c, 1);
}

/*Outputs a null-terminated string to a specified file descriptor, followed
by a newline using write.*/

/*#include <stdio.h>
#include <unistd.h>*/

/*int	main(void)
{
	ft_putendl_fd("Hola Malaga", 1);
	return (0);
}*/
