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

NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar -rcs
RM = rm -f

SRCS = ft_isalpha.c ft_isdigit.c ft_isalnum.c ft_isascii.c \
	ft_isprint.c ft_strlen.c ft_memset.c ft_bzero.c \
	ft_memcpy.c ft_memmove.c ft_strlcpy.c ft_strlcat.c \
	ft_toupper.c ft_tolower.c ft_strchr.c ft_strrchr.c \
	ft_strncmp.c ft_memchr.c ft_memcmp.c ft_strnstr.c \
	ft_atoi.c ft_calloc.c ft_strdup.c \
	ft_substr.c ft_strjoin.c ft_strtrim.c ft_split.c \
	ft_itoa.c ft_strmapi.c ft_striteri.c \
	ft_putchar_fd.c ft_putstr_fd.c ft_putendl_fd.c ft_putnbr_fd.c ft_printf.c \
	ft_pholder.c ft_putchar.c ft_putnbr.c ft_putnbrunsigned.c ft_putptr.c \
	ft_putstr.c ft_puthex.c

B_SRCS = ft_lstnew_bonus.c ft_lstadd_front_bonus.c ft_lstsize_bonus.c \
	 ft_lstlast_bonus.c ft_lstadd_back_bonus.c ft_lstdelone_bonus.c \
	 ft_lstclear_bonus.c ft_lstiter_bonus.c ft_lstmap_bonus.c

HEADER = libft.h

OBJS = $(SRCS:.c=.o)
B_OBJS = $(B_SRCS:.c=.o)

NO_COLOR = \033[0;39m
GREEN = \033[0;92m
YELLOW = \033[0;93m
BLUE = \033[0;94m
CYAN = \033[0;96m

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)
	@echo "$(GREEN)libft compiled!$(NO_COLOR)"

%.o: %.c $(HEADER) Makefile
	$(CC) $(CFLAGS) -c $< -o $@
	@echo "$(YELLOW)Compiling: $< $(NO_COLOR)"

bonus: $(NAME) $(B_OBJS)
	$(AR) $(NAME) $(B_OBJS)
	@echo "$(GREEN)libft BONUS compiled!$(NO_COLOR)"

clean:
	$(RM) $(OBJS) $(B_OBJS)
	@echo "$(BLUE)libft object files cleaned!$(NO_COLOR)"

fclean: clean
	$(RM) $(NAME)
	@echo "$(CYAN)libft executable files cleaned!$(NO_COLOR)"

re: fclean all
	@echo "$(GREEN)libft RE compiled!$(NO_COLOR)"

.PHONY: all clean fclean re
