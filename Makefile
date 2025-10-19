# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: doaamabr <doaamabr@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/07 19:14:57 by doaamabr          #+#    #+#              #
#    Updated: 2025/09/08 20:51:00 by doaamabr         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = 	push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -Ilibft -g3

SRC = push_swap.c parsing.c parsing2.c free.c my_algo.c my_algo2.c  \
	  bouh/push.c bouh/swap.c bouh/rotate.c bouh/rev_rotate.c
OBJ = $(SRC:.c=.o)

LIBFT = libft/libft.a

GREEN = \033[0;32m
CYAN  = \033[0;36m
NC    = \033[0m

all: $(NAME)

$(NAME): $(OBJ) $(LIBFT)
	@echo "🔻💜 Building $(NAME)"
	@$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME)

$(LIBFT):
	@$(MAKE) -C libft

%.o: %.c
	@echo "🦋 Compiling$(GREEN) $<$(NC)"
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@$(MAKE) -C libft clean
	@echo "$(CYAN)🧹 Cleaning object files$(NC)"
	@rm -f $(OBJ)

fclean: clean
	@$(MAKE) -C libft fclean
	@echo "$(CYAN)🚮 Cleaning binary$(NC)"
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

