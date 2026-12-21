# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jfox <jfox.42angouleme@gmail.com>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/16 10:19:06 by jfox              #+#    #+#              #
#    Updated: 2026/12/21 14:40:43 by jfox             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

OBJECT_DIR ?= ./object_files

SRC =	main.cpp \
		Person.cpp

NAME = MyAwesomePhoneBook
OBJ = $(SRC:%.cpp=$(OBJECT_DIR)/%.o)

CXX = c++
CXXFLAGS += -Wall -Wextra -Werror -std=c++98

all: $(NAME) ping_make

# ---------- Build objects ----------
$(OBJECT_DIR)/%.o: %.cpp
	@mkdir -p $(dir $@)
	@$(CXX) $(CXXFLAGS) -c $< -o $@

# --------- Build Megaphone ----------
$(NAME): $(OBJ)
	@$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJ)
	@echo "\033[32m-------------The executable and object files have been made-------------\033[0m"

clean:
	@rm -rf $(OBJECT_DIR)
	@echo "\033[33m---------------The Object_Files were removed successfully---------------\033[0m"

fclean: clean
	@rm -f $(NAME)
	@echo "\033[33m--------------The executable has been removed successfully--------------\033[0m"
	@echo "\033[33m=============================CLEAN COMPLETE=============================\033[0m"

re: ping_re fclean all

ping_make:
	@echo "\033[32m=============================MAKE COMPLETE==============================\033[0m"

ping_re:
	@echo "\033[31m=======================REBUILDING THE EXECUTABLE========================\033[0m"

.PHONY: all clean fclean re tools ping_make ping_re