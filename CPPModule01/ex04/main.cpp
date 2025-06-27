#include <iostream>
#include <string>
#include <fstream>

// Declaraciones de funciones
std::string readFile(const std::string& filename);
std::string replaceAll(const std::string& content, const std::string& s1, const std::string& s2);
bool writeFile(const std::string& filename, const std::string& content);

int main(int argc, char **argv)
{
	if(argc != 4) {
        std::cout << "Uso: ./programa <archivo> <buscar> <reemplazar>" << std::endl;
        return 1;
    }

	std::string filename = argv[1];
	std::string s1= argv[2];
	std::string s2 = argv[3];
	std::string content;
	std::string line;
	std::string result = "";
	size_t pos = 0;
	size_t found = 0;

	//abrir el archivo de entrada
	std::ifstream inputFile(filename.c_str());
	if (inputFile.is_open()) {

		//guarda en content el contenido de cada linea incluido el salto
		while (std::getline(inputFile, line)) {
			content += line + "\n";
		}

		//sustituye el s1 por s2
		while ((found = content.find(s1, pos)) != std::string::npos)
		{
			result = result + content.substr(pos, found - pos);
			result += s2;
			pos = found + s1.length();
		}
		result += content.substr(pos);
		inputFile.close();
		
		// Crear archivo de salida
		std::string outputFilename = filename + ".replace";
		std::ofstream outputFile(outputFilename.c_str());

		if (outputFile.is_open()) {
			outputFile << result;
			outputFile.close();
			std::cout << "Archivo creado exitosamente: " << outputFilename << std::endl;
		} else {
			std::cerr << "Error: No se pudo crear el archivo de salida." << std::endl;
			return 1;
		}

	} else {
		std::cerr << "No se pudo abrir el archivo." << std::endl;
		return 1;
	}

	return (0);
}


//./programa archivo.txt "hello" "hi"