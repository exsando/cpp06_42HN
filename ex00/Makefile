# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: asando <asando@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/03 12:30:19 by asando            #+#    #+#              #
#    Updated: 2026/12/07 15:49:41 by asando           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC := c++
CFLAG = c++17
FLAGS := -Wall -Wextra -Werror -std=$(CFLAG)

INCLUDE := .
SRC_DIR := .
OBJ_DIR := obj

SRC_FILES := helper_printer.cpp helper_converter.cpp whichtype.cpp \
			ScalarConverter.cpp main.cpp

SRCS := $(addprefix $(SRC_DIR)/, $(SRC_FILES))
OBJS := $(SRCS:$(SRC_DIR)/%.cpp=$(OBJ_DIR)/%.o)

NAME := convert

all: $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(FLAGS) $(OBJS) -o $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp | $(OBJ_DIR)
	@$(CC) $(FLAGS) -I$(INCLUDE) -c $< -o $@

$(OBJ_DIR):
	@mkdir -p $(OBJ_DIR)

clean:
	@rm -rf $(OBJ_DIR)

fclean: clean
	@rm -rf $(NAME)

re:
	@$(MAKE) fclean
	@$(MAKE) all

.PHONY: all clean fclean re
