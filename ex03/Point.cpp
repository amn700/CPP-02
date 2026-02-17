#include "Point.hpp"

Fixed Point:: get_x(void) const
{
    return x;
}

Fixed Point::get_y(void) const
{
    return y;
}

Point::Point():x(0), y(0){};

Point::Point(const Fixed a, const Fixed b): x(a), y(b){};

Point::Point(const Point& obj)
{
    Point(obj.x, obj.y);
}

Point& Point ::operator=(const Point& obj){};

Point::~Point()
{
    x.~Fixed();
    y.~Fixed();
}
