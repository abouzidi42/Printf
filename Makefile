# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: anis <anis@student.42.fr>                  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/20 14:30:39 by anis              #+#    #+#              #
#    Updated: 2025/10/20 22:49:20 by anis             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a
CC = CC
CFLAGS = -Wall -Wextra -Werror
SRC =	ft_printf.c ft_putstr.c ft_putchar.c ft_putnbr.c \
		ft_putunbr.c ft_putptr.c ft_puthex.c
OBJ =	$(SRC:.c=.o)

.PHONY: all clean fclean re

all :$(NAME)
$(NAME):	$(OBJ)
		ar rcs $(NAME) $(OBJ)
%.o:	%.c
		$(CC) $(CFLAGS) -c $< -o $@
clean:
		rm -f $(OBJ)
fclean: clean
		rm -f $(NAME)
re : fclean all