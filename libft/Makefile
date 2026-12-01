# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/09/22 10:14:36 by erde-leo          #+#    #+#              #
#    Updated: 2026/10/15 11:33:34 by erde-leo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #
# Variables
NAME = libft.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f

# Lista de tus archivos fuente
SRCS = ft_atoi.c ft_lstdelone.c ft_putendl_fd.c ft_strncmp.c ft_bzero.c \
ft_lstiter.c ft_putnbr_fd.c ft_strnstr.c ft_calloc.c ft_lstlast.c ft_putstr_fd.c \
ft_strrchr.c ft_isalnum.c ft_lstmap.c ft_split.c ft_strtrim.c ft_isalpha.c \
ft_lstnew.c ft_strchr.c ft_substr.c ft_isascii.c ft_lstsize.c ft_strdup.c \
ft_tolower.c ft_isdigit.c ft_memchr.c ft_striteri.c ft_toupper.c ft_isprint.c \
ft_memcmp.c ft_strjoin.c ft_itoa.c ft_memcpy.c ft_strlcat.c \
ft_lstadd_back.c ft_memmove.c ft_strlcpy.c ft_lstadd_front.c \
ft_memset.c ft_strlen.c ft_lstclear.c ft_putchar_fd.c ft_strmapi.c

# Objetivos a partir de los fuentes (.c a .o)
OBJS = $(SRCS:.c=.o)

# Regla principal
all: $(NAME)

# Cómo crear la librería estática usando ar
$(NAME): $(OBJS)
		ar rcs $(NAME) $(OBJS)

# Regla genérica para compilar archivos .c en .o
%.o: %.c
		$(CC) $(CFLAGS) -c $< -o $@

# Reglas de limpieza
clean:
		$(RM) $(OBJS)

fclean: clean
		$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
