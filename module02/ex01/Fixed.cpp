#include "Fixed.hpp"

Fixed::Fixed() : fixP(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int n)
{
    fixP = n << bits;
     std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float n)
{
    fixP = static_cast<int>(roundf(n * (1 << bits)));
    std::cout << "Float constructor called" << std::endl;
}

Fixed::Fixed (const Fixed &other) : fixP(other.fixP)
{
    std::cout << "Copy constructor called" << std::endl;
}

Fixed &Fixed::operator=(const Fixed &other)
{
    if (this != &other)
        fixP = other.fixP;
    std::cout << "Copy assignment operator called" << std::endl;
    return *this;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

float Fixed::toFloat(void) const
{
    return (fixP / static_cast<float>(1 << bits));
}

int Fixed::toInt(void) const
{
    return (fixP >> bits);
}

std::ostream &operator<<(std::ostream &output, const Fixed &write)
{
    output << write.toFloat();
    return (output);
}
