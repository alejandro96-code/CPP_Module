# Variables
NAME = materia
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS = 	main.cpp \
		AMateria.cpp \
		Character.cpp \
		MateriaSource.cpp \
		Cure.cpp \
		Ice.cpp

OBJS = $(SRCS:.cpp=.o)

# Colores
GREEN = \033[0;32m
YELLOW = \033[0;33m
RESET = \033[0m

all: $(NAME)

$(NAME): $(OBJS)
	@echo "$(YELLOW)Compilando materia...$(RESET)"
	@$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)
	@echo "$(GREEN)¡materia compilado!$(RESET)"

%.o: %.cpp
	@$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	@echo "$(YELLOW)Limpiando archivos objeto...$(RESET)"
	@rm -f $(OBJS)
	@echo "$(GREEN)¡Archivos objeto limpiados!$(RESET)"

fclean: clean
	@echo "$(YELLOW)Limpiando materia...$(RESET)"
	@rm -f $(NAME)
	@echo "$(GREEN)¡materia limpiado!$(RESET)"

re: fclean all

.PHONY: all clean fclean re