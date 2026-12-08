# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/05 19:35:33 by ibeltram          #+#    #+#              #
#    Updated: 2026/12/08 17:02:44 by jabernar         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= push_swap
CC 		= cc
CFLAGS 	= -Wall -Wextra -Werror
RM 		= rm -f

INCLUDES = -I.

SRCS	= main.c \
			error_handling/error_exit.c \
			error_handling/free.c \
			parsing/create_node.c \
			parsing/minilibft.c \
			parsing/parse_args.c \
			parsing/parse_config.c \
			algorithms/strategy.c \
			algorithms/disorder.c \
			algorithms/simple.c \
			algorithms/medium.c \
			algorithms/complex.c \
			sorting/run_sort.c \
			operations/record_ops.c \
			operations/push.c \
			operations/rotate.c \
			operations/rev_rotate.c \
			operations/swap.c

OBJS	= $(SRCS:.c=.o)

all: $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(INCLUDES) $(OBJS) -o $(NAME)

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re