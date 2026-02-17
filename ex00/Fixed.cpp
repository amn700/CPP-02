#include "Fixed.hpp"

int Fixed ::getRawBits(void)const
{
    std::cout << "getRawBits member function called\n";
    return fixed_point;
}

void Fixed ::setRawBits(int n)
{
    fixed_point = n;
}
int const Fixed :: fract = 8;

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

/*
$> ./a.out
Default constructor called
Copy constructor called
Copy assignment operator called // <-- This line may be missing depending on your implementation
getRawBits member function called
Default constructor called
Copy assignment operator called
getRawBits member function called
getRawBits member function called
0
getRawBits member function called
0
getRawBits member function called
0
Destructor called
Destructor called
Destructor called
$>
*/