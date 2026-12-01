/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 12:47:00 by erde-leo          #+#    #+#             */
/*   Updated: 2026/10/17 17:34:32 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	count;
	int		in_word;

	count = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != c && ! in_word)
		{
			in_word = 1;
			count++;
		}
		else if (*s == c)
			in_word = 0;
		s++;
	}
	return (count);
}

static void	*free_matrix(char **tab, size_t count)
{
	size_t	i;

	i = 0;
	while (i < count)
	{
		free(tab[i]);
		i++;
	}
	free (tab);
	return (NULL);
}

static char	**fill_tab(char const *s, char c, char **tab)
{
	size_t	i;
	size_t	len;

	i = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (*s)
		{
			len = 0;
			while (s[len] && s[len] != c)
				len++;
			tab[i] = ft_substr(s, 0, len);
			if (!tab[i++])
				return (free_matrix(tab, i - 1));
			s += len;
		}
	}
	tab[i] = NULL;
	return (tab);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;

	if (!s)
		return (NULL);
	tab = malloc((count_words(s, c) + 1) * sizeof(char *));
	if (!tab)
		return (NULL);
	return (fill_tab(s, c, tab));
}

/*Allocates and returns an array of strings obtained by splitting 's' using
the character 'c' as a delimiter.*/

/*#include <string.h>
#include <stdio.h>
#include <stdlib.h>*/

/*int	main(void)
{
	char	**res;
	int		i;
	char	*str;
	char	c;

	str = " Hola 42 Málaga! ";
	c = " ";
	res = ft_split(str, c);
	if (!res)
	{
		printf("Error: ft_split devuelve NULL.\n");
		return (1);
	}
	i = 0;
	while (res[i] != NULL)
	{
		free(res[i]);
		i++;
	}
	free(res);
	printf("\nMemoria liberada correctamente\n");
	return (0);
}*/
