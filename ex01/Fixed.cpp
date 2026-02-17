#include "Fixed.hpp"

int const Fixed :: fract = 8;

Fixed :: Fixed(const int n)
{
    std::cout << "Int constructor called\n";
    fixed_point = n * pow(2, fract);
}

Fixed :: Fixed(const float n)
{
    std::cout << "Float constructor called\n";
    fixed_point = roundf(n * pow(2, fract));
}

float Fixed :: toFloat( void ) const
{
    return (float)fixed_point / pow(2, fract);
}

int Fixed ::  toInt( void ) const
{
    return fixed_point / pow(2, fract);
}

std::ostream& operator<<(std::ostream& out, const Fixed& obj)
{
    out << obj.toFloat();
    return out;
}

int Fixed ::getRawBits(void)const
{
    std::cout << "getRawBits member function called\n";
    return fixed_point;
}

void Fixed ::setRawBits(int n)
{
    fixed_point = n;
}

Fixed :: Fixed(void)
{
    std::cout << "Default constructor called\n";
    fixed_point = 0;
}

Fixed :: ~Fixed(void)
{
    std::cout << "Destructor called\n";
}

Fixed :: Fixed(const Fixed &obj)
{
    std::cout << "Copy constructor called\n";
    this->fixed_point = obj.getRawBits();
}

Fixed& Fixed ::operator=(const Fixed& obj)
{
    std::cout << "Copy assignment operator called\n";
    if (&obj == this)
        return *this;
    this->fixed_point = obj.getRawBits();
    return *this;
}
