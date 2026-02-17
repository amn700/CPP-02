#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
private:
    int fixed_point;
    static const int fract;
public:
    int getRawBits(void) const;
    void    setRawBits(int n);
    Fixed(void);
    Fixed (const int n);
    Fixed (const float n);
    float toFloat( void ) const;
     int toInt( void ) const;
    Fixed(const Fixed &obj);
    Fixed& operator=(const Fixed& obj);

    Fixed& operator++();
    Fixed& operator--();
    Fixed  operator++(int);
    Fixed  operator--(int);

    bool operator>(const Fixed& obj);
    bool operator<(const Fixed& obj);
    bool operator>=(const Fixed& obj);
    bool operator<=(const Fixed& obj);
    bool operator==(const Fixed& obj);
    bool operator!=(const Fixed& obj);

    Fixed operator+(const Fixed& obj);
    Fixed operator-(const Fixed& obj);
    Fixed operator/(const Fixed& obj);
    Fixed operator*(const Fixed& obj);


    ~Fixed(void);

    static Fixed& min(Fixed &a, Fixed &b);
    static const Fixed& min(const Fixed&a, const Fixed&b);
    static Fixed& max(Fixed &a, Fixed &b);
    static const Fixed& max(const Fixed&a, const Fixed&b);
};

std::ostream& operator<<(std::ostream& out, const Fixed& obj);



#endif