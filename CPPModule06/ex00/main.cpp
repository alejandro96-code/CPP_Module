#include "ScalarConverter.hpp"

int main()
{
    ScalarConverter::convert("'c'");
    ScalarConverter::convert("42");
    ScalarConverter::convert("42.0f");
    ScalarConverter::convert("42.0");
    ScalarConverter::convert("nanf");
    ScalarConverter::convert("nan");
    ScalarConverter::convert("-inff");
    ScalarConverter::convert("-inf");
    ScalarConverter::convert("abc");
    
    return 0;
}

/*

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

*/