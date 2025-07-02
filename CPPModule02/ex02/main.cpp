#include <iostream>
#include "fixed.hpp"

int main( void )
{
    Fixed a;
    Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );

    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << Fixed::max( a, b ) << std::endl;

    // std::cout << "\nTest operadores de comparación" << std::endl;
    // Fixed num1(6.0f);
    // Fixed num2(3.0f);
    
    // std::cout << num1 << " > " << num2 << " = " << (num1 > num2) << std::endl;
    // std::cout << num1 << " < " << num2 << " = " << (num1 < num2) << std::endl;
    // std::cout << num1 << " >= " << num2 << " = " << (num1 >= num2) << std::endl;
    // std::cout << num1 << " <= " << num2 << " = " << (num1 <= num2) << std::endl;
    // std::cout << num1 << " == " << num2 << " = " << (num1 == num2) << std::endl;
    // std::cout << num1 << " != " << num2 << " = " << (num1 != num2) << std::endl;

    // std::cout << "\nTest operadores aritméticos" << std::endl;
    // Fixed num3(6.0f);
    // Fixed num4(3.5f);
    
    // std::cout << num3 << " + " << num4 << " = " << (num3 + num4) << std::endl;
    // std::cout << num3 << " - " << num4 << " = " << (num3 - num4) << std::endl;
    // std::cout << num3 << " * " << num4 << " = " << (num3 * num4) << std::endl;
    // std::cout << num3 << " / " << num4 << " = " << (num3 / num4) << std::endl;

    // std::cout << "\nTest incremento/decremento" << std::endl;
    // Fixed num5(5.0f);
    
    // std::cout << "numero inicial: " << num5 << std::endl;
    // std::cout << "++pre-incremento: " << ++num5 << std::endl;
    // std::cout << "numero: " << num5 << std::endl;
    // std::cout << "post-incremento++: " << num5++ << std::endl;
    // std::cout << "numero: " << num5 << std::endl;
    // std::cout << "--pre-decremento: " << --num5 << std::endl;
    // std::cout << "numero: " << num5 << std::endl;
    // std::cout << "post-decremento--: " << num5-- << std::endl;
    // std::cout << "numero final: " << num5 << std::endl;

    // std::cout << "\nTest funciones min/max con referencia" << std::endl;
    // Fixed num6(8.0f);
    // Fixed num7(4.5f);
    
    // std::cout << "ANTES - num6: " << num6 << ", num7: " << num7 << std::endl;
    // std::cout << "max(" << num6 << ", " << num7 << ") = " << Fixed::max(num6, num7) << std::endl;
    
    // num6 = Fixed (num6+4.0f);
    
    // std::cout << "DESPUÉS - num6: " << num6 << ", num7: " << num7 << std::endl;
    // std::cout << "max(" << num6 << ", " << num7 << ") = " << Fixed::max(num6, num7) << std::endl;

    // std::cout << "\nTest operaciones complejas" << std::endl;
    // Fixed result = (Fixed(10.0f) + Fixed(5.0f))+ Fixed(2.0f) * Fixed(2.0f) / Fixed(3.0f);
    // std::cout << "(10 + 5) + 2 * 2 / 3 = " << result << std::endl;

    return 0;
}