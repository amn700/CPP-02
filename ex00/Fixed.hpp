#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
private:
    int fixed_point;
    static const int fract;
public:
    int getRawBits(void) const;
    void    setRawBits(int n);
    Fixed(void);
    Fixed(const Fixed &obj);
    Fixed& operator=(const Fixed& obj);
    ~Fixed(void);


};

#endif