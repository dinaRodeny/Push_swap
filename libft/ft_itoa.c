/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 14:10:47 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:19:17 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	get_len(long n)
{
	int	len;

	len = 0;
	if (n <= 0)
	{
		len++;
		n = -n;
	}
	while (n > 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*str;
	int		len;
	long	nb;

	nb = n;
	len = get_len(nb);
	str = (char *)malloc((len + 1) * sizeof(char));
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (nb == 0)
		str[0] = '0';
	if (nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	while (nb > 0)
	{
		str[--len] = (nb % 10) + '0';
		nb /= 10;
	}
	return (str);
}

/*Allocates and returns a fresh string representing the integer received
as an argument, handling signs and negative numbers.*/

/*#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <limits.h>*/

/*int	main(void)
{
	char	*str;

	str = ft_itoa(INT_MIN);
	printf("INT_MIN: %s\n", str);
	free (str);
	str = ft_itoa(0);
	printf("ZERO: %s\n", str);
	free (str);
	str = ft_itoa(INT_MAX);
	printf("INT_MAX: %s\n", str);
	free (str);
	str = ft_itoa(-42);
	printf("NEGATIVE: %s\n", str);
	free (str);
	return (0);
}*/
