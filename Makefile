# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jderachi <jderachi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/26 10:32:30 by jderachi          #+#    #+#              #
#    Updated: 2025/09/17 11:10:18 by jderachi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

INC = -Iinc

SRC	= src/main.c \
	  src/utils.c \
	  src/split.c \
	  src/parsing.c \
      src/stack.c \
	  src/indexing.c \
	  src/push.c \
	  src/swap.c \
	  src/rotate.c \
	  src/reverse.c \
	  src/mix.c \
	  src/sort_max_three.c \
	  src/sort_max_five.c \
	  src/sort_big.c \
	  src/exit.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(INC) $(OBJ) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re