/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 13:20:27 by erde-leo          #+#    #+#             */
/*   Updated: 2026/11/05 17:37:34 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line.h"
/*#include <fcntl.h>
#include <stdio.h>*/

static char	*ft_read_and_save(int fd, char *saved)
{
	char	*buffer;
	int		bytes_read;
	char	*old;

	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	bytes_read = 1;
	while (!gnl_strchr(saved, '\n') && bytes_read > 0)
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read == -1)
			return (free (buffer), free (saved), NULL);
		buffer[bytes_read] = '\0';
		old = saved;
		saved = gnl_strjoin(saved, buffer);
		free (old);
	}
	free (buffer);
	return (saved);
}

static char	*ft_extract_line(char **saved)
{
	char	*line;
	char	*ptr;

	ptr = gnl_strchr(*saved, '\n');
	if (ptr)
	{
		line = gnl_substr(*saved, 0, (ptr - *saved) + 1);
		ptr = gnl_strdup(ptr + 1);
		free (*saved);
		*saved = ptr;
		return (line);
	}
	line = gnl_strdup(*saved);
	free (*saved);
	*saved = NULL;
	return (line);
}

char	*get_next_line(int fd)
{
	static char	*saved;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!saved)
	{
		saved = gnl_strdup("");
		if (!saved)
			return (NULL);
	}
	saved = ft_read_and_save(fd, saved);
	if (!saved || saved[0] == '\0')
	{
		free (saved);
		saved = NULL;
		return (NULL);
	}
	return (ft_extract_line(&saved));
}

/*int	main(void)
{
	int		fd;
	char	*line;

	fd = open("file.txt", O_RDONLY);
	if (fd < 0)
		return (1);
	line = get_next_line(fd);
	while (line != NULL)
	{
		printf("%s", line);
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (0);
}*/
