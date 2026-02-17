#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class Point
{
private:
    const Fixed  x;
    const Fixed  y;
public:
    Point();
    Point(const Fixed a, const Fixed b);
    Point(const Point& obj);
    Point& operator=(const Point& obj);
    ~Point();
    Fixed get_x(void) const;
    Fixed get_y(void) const;
};

bool bsp( Point const a, Point const b, Point const c, Point const point);

#endif