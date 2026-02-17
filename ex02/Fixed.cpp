#include "Fixed.hpp"

int const Fixed :: fract = 8;

Fixed :: Fixed(void)
{
    fixed_point = 0;
    // std::cout << "Default constructor called\n";
}

Fixed :: Fixed(const Fixed &obj)
{
    fixed_point = obj.fixed_point;
    // std::cout << "Copy constructor called\n";
}

Fixed& Fixed ::operator=(const Fixed& obj)
{
    // std::cout << "Copy assignment operator called\n";
    if (&obj != this)
        this->fixed_point = obj.fixed_point;
    return *this;
}

//pre-incrememnt
Fixed& Fixed ::operator++( void )
{
    this->fixed_point++;
    return *this;
}

//post-increment
Fixed Fixed ::operator++(int)
{
    Fixed tmp(*this);
    this->fixed_point++;
    return  tmp;
}

Fixed& Fixed ::operator--( void )
{
    this->fixed_point--;
    return *this;
}

Fixed Fixed ::operator--(int)
{
    Fixed tmp(*this);
    this->fixed_point--;
    return  tmp;  
}

bool Fixed ::operator>(const Fixed& obj)
{
    return (this->fixed_point > obj.fixed_point);
}

bool Fixed ::operator<(const Fixed& obj)
{
    return (this->fixed_point < obj.fixed_point);
}

bool Fixed ::operator>=(const Fixed& obj)
{
    return (this->fixed_point >= obj.fixed_point);
}

bool Fixed ::operator<=(const Fixed& obj)
{
    return (this->fixed_point <= obj.fixed_point);
}

bool Fixed ::operator==(const Fixed& obj)
{
    return (this->fixed_point == obj.fixed_point);
}

bool Fixed ::operator!=(const Fixed& obj)
{
    return (this->fixed_point != obj.fixed_point);
}


Fixed Fixed::operator+(const Fixed &other)
{
    return Fixed(this->toFloat() + other.toFloat());
}
Fixed Fixed::operator-(const Fixed &other)
{
    return Fixed(this->toFloat() - other.toFloat());
}
Fixed Fixed::operator*(const Fixed &other)
{
    return Fixed(this->toFloat() * other.toFloat());
}
Fixed Fixed::operator/(const Fixed &other)
{
    return Fixed(this->toFloat() / other.toFloat());
}

Fixed& Fixed :: min(Fixed &a, Fixed &b)
{
    if (a.fixed_point < b.fixed_point)
        return a;
    return b;
}

const Fixed& Fixed :: min(const Fixed&a, const Fixed&b)
{
    if (a.fixed_point < b.fixed_point)
        return a;
    return b;
}

Fixed& Fixed :: max(Fixed &a, Fixed &b)
{
    if (a.fixed_point > b.fixed_point)
        return a;
    return b;
}

const Fixed& Fixed :: max(const Fixed&a, const Fixed&b)
{
    if (a.fixed_point > b.fixed_point)
        return a;
    return b;
}

std::ostream& operator<<(std::ostream& out, const Fixed& obj)
{
    out << obj.toFloat();
    return out;
}

Fixed :: ~Fixed(void)
{
    // std::cout << "Destructor called\n";
}

Fixed :: Fixed(const int n)
{
    fixed_point = n * pow(2, fract);
    // std::cout << "Int constructor called\n";
}

Fixed :: Fixed(const float n)
{
    fixed_point = roundf(n * pow(2, fract));
    // std::cout << "Float constructor called\n";
}

float Fixed :: toFloat( void ) const
{
    return (float)fixed_point / pow(2, fract);
}

int Fixed ::  toInt( void ) const
{
    return fixed_point / pow(2, fract);
}

int Fixed ::getRawBits(void)const
{
    // std::cout << "getRawBits member function called\n";
    return fixed_point;
}

void Fixed ::setRawBits(int n)
{
    // std::cout << "setRawBits member function called" << std::endl;
    fixed_point = n;
}


