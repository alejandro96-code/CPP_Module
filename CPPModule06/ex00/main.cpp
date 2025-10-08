#include "ScalarConverter.hpp"

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        std::cout << "Comando de referencia: ./scalarConverter <literal>" << std::endl;
        return 1;
    }
    
    ScalarConverter::convert(argv[1]);
    
    return 0;
}

/*
Comprobacion propia

int main()
{
    ScalarConverter::convert("'c'");
    std::cout << std::endl;
    ScalarConverter::convert("42");
    std::cout << std::endl;
    ScalarConverter::convert("42.0f");
    std::cout << std::endl;
    ScalarConverter::convert("42.0");
    std::cout << std::endl;
    ScalarConverter::convert("nanf");
    std::cout << std::endl;
    ScalarConverter::convert("nan");
    std::cout << std::endl;
    ScalarConverter::convert("-inff");
    std::cout << std::endl;
    ScalarConverter::convert("-inf");
    std::cout << std::endl;
    ScalarConverter::convert("abc");
    std::cout << std::endl;
    
    return 0;
}
*/


/*
Tabla para detectar

Input   isChar  isInt   isFloat isDouble    ¿Por qué?
'c'     ✅	    ❌      	❌	    ❌	Comillas simples
42	    ❌	    ✅	    ❌       ❌	Sin punto decimal
42.0f	❌	    ❌	    ✅       ❌	Punto + termina en 'f'
42.0	❌	    ❌	    ❌       ✅	Punto + NO termina en 'f'
nanf	❌	    ❌	    ✅       ❌	Caso especial float
nan	    ❌	    ❌	    ❌       ✅	Caso especial double
-inff	❌	    ❌	    ✅       ❌	Infinito float
-inf	❌	    ❌	    ❌       ✅	Infinito double
abc	    ❌	    ❌	    ❌       ❌	No es ningún tipo válido


Tabla para imprimir

Input	        char	            int       	    float	        double
'c'	            'c' ✅	            99 ✅	    99.0f ✅        	99.0 ✅
42	            '*' ✅	            42 ✅	    42.0f ✅	        42.0 ✅
42.0f	        '*' ✅	            42 ✅	    42.0f ✅	        42.0 ✅
42.0	        '*' ✅	            42 ✅	    42.0f ✅	        42.0 ✅
nanf	        impossible ✅	impossible ✅	nanf  ✅	        nan  ✅
nan	            impossible ✅	impossible ✅	nanf  ✅	        nan  ✅
-inff	        impossible ✅	impossible ✅	-inff ✅	        -inf ✅
-inf	        impossible ✅	impossible ✅	-inff ✅	        -inf ✅
abc	Error: Invalid literal ✅	   -----	       -----	        -----

*/