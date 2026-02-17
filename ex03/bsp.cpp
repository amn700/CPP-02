#include "Point.hpp"

float area(Point a, Point b, Point c) 
{
    // Extract x and y coordinates for each point
    float ax = a.get_x().toFloat();
    float ay = a.get_y().toFloat();
    
    float bx = b.get_x().toFloat();
    float by = b.get_y().toFloat();
    
    float cx = c.get_x().toFloat();
    float cy = c.get_y().toFloat();
    
    // Calculate the area using the cross product formula
    float term1 = ax * (by - cy);
    float term2 = bx * (cy - ay);
    float term3 = cx * (ay - by);
    
    float sum = term1 + term2 + term3;
    float area = std::abs(sum) / 2.0f;
    
    return area;
}

bool bsp( Point const a, Point const b, Point const c, Point const point)
{
    float A = area(a,b,c);
    float A1 = area(point,b,c);
    float A2 = area(a,point,c);
    float A3 = area(a,b,point);
    if ((point.get_x() == a.get_x() && point.get_y() == a.get_y())
     || (point.get_x() == b.get_x() && point.get_y() == b.get_y())
     || (point.get_x() == c.get_x() && point.get_y() == c.get_y()))
        return false;
    if ((A1 == 0) || (A2 == 0)|| (A3 == 0))
        return false;
    return (A == A1 + A2 + A3);
}
