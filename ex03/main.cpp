#include "Point.hpp"

int main( void )
{
    Point a = Point(Fixed(0.0f),Fixed(0.0f));
    Point b = Point(Fixed(1.0f),Fixed(1.0f));
    Point c = Point(Fixed(2.3f),Fixed(0.0f));
    Point p = Point(Fixed(1.0f),Fixed(0.0f));

    if (bsp(a, b, c, p))
        std::cout << "inside the triangle !!" << std ::endl;
    else
        std::cout << "outside the triangle !!" << std ::endl;
}
