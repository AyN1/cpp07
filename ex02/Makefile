NAME	= array_test

CXX		= c++
CXXFLAGS= -Wall -Wextra -Werror -std=c++98 -I.

SRCS	= main.cpp
HDRS	= Array.hpp Array.tpp
OBJS	= $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)

$(OBJS): $(HDRS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
