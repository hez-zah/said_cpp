NAME = megaphone
SRC = megaphone.cpp
OBJ = $(SRC:.cpp=.o)
CPPFLAGS = -Wall -Werror -Wextra -std=c++98
RM = rm -rf
PP = g++

all : $(NAME)

$(NAME) : $(OBJ)
	$(PP) $(CPPFLAGS) $(SRC) -o $(NAME)

clean :
	@$(RM) $(OBJ)

fclean : clean
	@$(RM) $(NAME)

re : fclean $(NAME)

./PHONY : all clean fclean re