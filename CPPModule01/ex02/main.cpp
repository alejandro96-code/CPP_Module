#include <iostream>
#include <string>

int	main(void)
{
	//Puntero (*): Variable que almacena la dirección de otra variable
	std::string name = "HI THIS IS BRAIN";
	//Referencia (&): Alias para una variable existente
	std::string *stringPTR = &name;
	//Operador &: Obtiene la dirección de una variable
	std::string &stringREF = name;

	//Direcciones de memoria
	std::cout << "Dirección de name: " << &name << std::endl;
	std::cout << "Dirección en stringPTR: " << stringPTR << std::endl;
	std::cout << "Dirección de stringREF: " << &stringREF << std::endl;

	// DESPUÉS: Los valores
	std::cout << "Valor de name: " << name << std::endl;
	std::cout << "Valor de stringPTR: " << *stringPTR << std::endl;
	std::cout << "Valor de stringREF: " << stringREF << std::endl;
}