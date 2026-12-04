# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: erde-leo <erde-leo@student.42malaga.c      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/29 12:46:08 by erde-leo          #+#    #+#              #
#    Updated: 2026/11/29 12:55:32 by erde-leo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
BONUS_NAME = checker
PROJECT_DIR = $(dir $(abspath $(lastword $(MAKEFILE_LIST))))
LIBFT = $(PROJECT_DIR)libft/libft.a
PRINTF_DIR = $(PROJECT_DIR)printf/
PRINTF = $(PRINTF_DIR)libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror -I$(PROJECT_DIR) -I$(PROJECT_DIR)libft -I$(PROJECT_DIR)printf -I$(PROJECT_DIR)gnl

SRC_COMMON = algo_adaptive.c \
	bench_setup.c \
	benchmark.c \
	complex_sort.c \
	create_stack.c \
	disorder.c \
	error_handling.c \
	less_nodes.c \
	medium_sort.c \
	parse_values.c \
	push.c \
	rev_rotate.c \
	rotate.c \
	simple_sort.c \
	sort_utils.c \
	stack_utils.c \
	swap.c

SRC = main.c $(SRC_COMMON)

SRC_BONUS = checker_bonus.c \
	checker_ops_bonus.c

SRC_GNL = gnl/get_next_line.c \
	gnl/get_next_line_utils.c

OBJ_COMMON = $(addprefix $(PROJECT_DIR), $(SRC_COMMON:.c=.o))
OBJ = $(addprefix $(PROJECT_DIR), $(SRC:.c=.o))
OBJ_BONUS = $(addprefix $(PROJECT_DIR), $(SRC_BONUS:.c=.o))
OBJ_GNL = $(addprefix $(PROJECT_DIR), $(SRC_GNL:.c=.o))

TARGET = $(PROJECT_DIR)$(NAME)
TARGET_BONUS = $(PROJECT_DIR)$(BONUS_NAME)

all:	$(TARGET)

$(TARGET):	$(OBJ) $(LIBFT) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) $(PRINTF) -o $@

bonus:	$(TARGET_BONUS)

$(TARGET_BONUS):	$(OBJ_BONUS) $(OBJ_GNL) $(OBJ_COMMON) $(LIBFT) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJ_BONUS) $(OBJ_GNL) $(OBJ_COMMON) $(LIBFT) $(PRINTF) -o $@	

$(PROJECT_DIR)%.o:	$(PROJECT_DIR)%.c
	$(CC) $(CFLAGS) -c $< -o $@

$(LIBFT):
	$(MAKE) -C $(PROJECT_DIR)libft

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

clean:
	$(RM) $(OBJ) $(OBJ_BONUS) $(OBJ_GNL)
	$(MAKE) -C $(PROJECT_DIR)libft clean
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	$(RM) $(TARGET) $(TARGET_BONUS)
	$(MAKE) -C $(PROJECT_DIR)libft fclean
	$(MAKE) -C $(PRINTF_DIR) fclean

re:	fclean all

RM = rm -f

.PHONY: all bonus clean fclean re