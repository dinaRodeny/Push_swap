/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 13:13:11 by erde-leo          #+#    #+#             */
/*   Updated: 2026/11/03 15:54:27 by erde-leo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

/*Libraries allowed by the subject*/
# include <unistd.h> //read and write
# include <stdlib.h> //malloc and free

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

/*Prototype functions for get_next_line*/
char	*get_next_line(int fd); //main function

size_t	gnl_strlen(const char *s);
char	*gnl_strchr(const char *s, int c);
char	*gnl_strjoin(char const *s1, char const *s2);
char	*gnl_strdup(const char *s1);
char	*gnl_substr(char const *s, unsigned int start, size_t len);

#endif
