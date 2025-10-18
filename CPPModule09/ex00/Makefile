# Variables
NAME = btc
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS = 	main.cpp \
		BitcoinExchange.cpp \

OBJS = $(SRCS:.cpp=.o)

# Colores
GREEN = \033[0;32m
YELLOW = \033[0;33m
RESET = \033[0m

all: $(NAME)

$(NAME): $(OBJS)
	@echo "$(YELLOW)Compilando bitcoin...$(RESET)"
	@$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)
	@echo "$(GREEN)¡Bitcoin compilado!$(RESET)"

%.o: %.cpp
	@$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	@echo "$(YELLOW)Limpiando archivos objeto...$(RESET)"
	@rm -f $(OBJS)
	@echo "$(GREEN)¡Archivos objeto bitcoin!$(RESET)"

fclean: clean
	@echo "$(YELLOW)Limpiando mutantStack...$(RESET)"
	@rm -f $(NAME)
	@echo "$(GREEN)¡Bitcoin limpiado!$(RESET)"

re: fclean all

.PHONY: all clean fclean re