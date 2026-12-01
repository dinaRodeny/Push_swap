/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 13:14:55 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:33:39 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	size_t	len;

	if (!s)
		return ;
	len = ft_strlen(s);
	write(fd, s, len);
}

/*Outputs an entire null-terminated string to a specified file descriptor 
by calculating its length and writing it directly.*/

/*#include <stdio.h>
#include <unistd.h>*/

/*int   main(void)
{
    ft_putstr_fd("Hola Malaga", 1);
    ft_putchar_fd('\n', 1);
    return (0);
}*/
