#include "Point.hpp"


// Función auxiliar para calcular área de un triángulo
Fixed calculateArea(Point const a, Point const b, Point const c)
{
    Fixed area = ((a.getX() * (b.getY() - c.getY())) + 
                  (b.getX() * (c.getY() - a.getY())) + 
                  (c.getX() * (a.getY() - b.getY())));
    
    if (area < Fixed(0))
        area = area * Fixed(-1);  // Valor absoluto necesario
    
    return area;
}

// Implementación de la función BSP (Particionado Binario del Espacio)
bool bsp(Point const a, Point const b, Point const c, Point const point)
{
    Fixed totalArea = calculateArea(a, b, c);
    
    Fixed area1 = calculateArea(point, a, b);
    Fixed area2 = calculateArea(point, b, c);
    Fixed area3 = calculateArea(point, c, a);
    
    if (area1 == Fixed(0) || area2 == Fixed(0) || area3 == Fixed(0))
        return false;
    
    return (area1 + area2 + area3) == totalArea;
}