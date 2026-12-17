NAME = Fixed
CXX = c++
CXX_FLAGS = -Wall -Wextra -Werror -std=c++98
SRCS = main.cpp Fixed.cpp
OBJS = $(SRCS=.cpp=.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(CXX) $(CXX_FLAGS) $(SRCS) $(OBJS) -o $(NAME)

%.o : %.cpp
	$(CXX) $(CXX_FLAGS) -c $< -o $@

clean :
	rm -f $(OBJS)

fclean : clean
	rm -f $(NAME)

re : fclean all