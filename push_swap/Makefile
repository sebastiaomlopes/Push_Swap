# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/10 18:23:23 by sebmarti          #+#    #+#              #
#    Updated: 2025/11/03 16:00:08 by sebmarti         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

RM = rm -f

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

INCLUDES = -I. -I$(LIBFT_DIR)

SRCS = srcs/commands/push.c srcs/commands/swap.c srcs/commands/rotate.c \
		srcs/commands/rev_rotate.c srcs/commands/r_both.c \
		srcs/commands/sort_stacks.c srcs/commands/sort_three.c \
		srcs/push_swap/push_swap.c srcs/push_swap/handle_errors.c \
		srcs/push_swap/stack_init.c srcs/push_swap/stack_utils.c \
		srcs/push_swap/split.c srcs/push_swap/init_a_to_b.c \
		srcs/push_swap/init_b_to_a.c

OBJS = $(SRCS:.c=.o)

NO_COLOR = \033[0;39m
GREEN = \033[0;92m
YELLOW = \033[0;93m
BLUE = \033[0;94m
CYAN = \033[0;96m

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
		$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)
		@echo "$(GREEN)push_swap compiled!$(NO_COLOR)"

$(LIBFT):
		@make -C $(LIBFT_DIR)

%.o: %.c push_swap.h Makefile
		$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@
		@echo "$(YELLOW)Compiling:$(NO_COLOR)"

clean:
		$(RM) $(OBJS)
		@make -C $(LIBFT_DIR) clean
		@echo "$(BLUE)push_swap object files cleaned!$(NO_COLOR)"

fclean: clean
		$(RM) $(NAME)
		@make -C $(LIBFT_DIR) fclean
		@echo "$(CYAN)push_swap cleaned!$(NO_COLOR)"

re: fclean all

.PHONY: all clean fclean re
