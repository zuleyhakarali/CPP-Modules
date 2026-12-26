#include "Fixed.hpp"

Fixed::Fixed() : fixP(0)
{
}

Fixed::Fixed(const int n)
{
    fixP = n * (1 << bits);
}

Fixed::Fixed(const float n)
{
    fixP = static_cast<int>(roundf(n * (1 << bits)));
}

Fixed::Fixed (const Fixed &other) : fixP(other.fixP)
{
}

Fixed &Fixed::operator=(const Fixed &other)
{
    if (this != &other)
        fixP = other.fixP;
    return *this;
}

Fixed::~Fixed()
{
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

bool Fixed::operator >(const Fixed &f) const
{
    return (this->fixP > f.fixP);
}

bool Fixed::operator <(const Fixed &f) const
{
    return (this->fixP < f.fixP);
}
bool Fixed::operator >=(const Fixed &f) const
{
    return (this->fixP >= f.fixP);
}
bool Fixed::operator <=(const Fixed &f) const
{
    return (this->fixP <= f.fixP);
}

bool Fixed::operator ==(const Fixed &f) const
{
    return (this->fixP == f.fixP);
}

bool Fixed::operator !=(const Fixed &f) const
{
    return (this->fixP != f.fixP);
}

Fixed Fixed::operator +(const Fixed &f) const
{
    return (Fixed(f.toFloat() + this->toFloat()));
}

Fixed Fixed::operator -(const Fixed &f) const
{
    return (Fixed(this->toFloat() - f.toFloat()));
}

Fixed Fixed::operator *(const Fixed &f) const
{
    return (Fixed(f.toFloat() * this->toFloat()));
}

Fixed Fixed::operator /(const Fixed &f) const
{
    return (Fixed(this->toFloat() / f.toFloat()));
}

Fixed &Fixed::operator ++()
{
    ++fixP;
    return *this;
}

Fixed Fixed::operator ++(int)
{
    Fixed t(*this);
    ++fixP;
    return t;
}

Fixed &Fixed::operator --()
{
    --fixP;
    return *this;
}

Fixed Fixed::operator--(int)
{
    Fixed t(*this);
    --fixP;
    return t;
}

Fixed &Fixed::min(Fixed &fir, Fixed &sec)
{
    if (fir < sec)
        return fir;
    return sec;
}

const Fixed &Fixed::min(const Fixed &fir, const Fixed &sec)
{
    if (fir < sec)
        return fir;
    return sec;
}

Fixed &Fixed::max(Fixed &fir, Fixed &sec)
{
    if (fir > sec)
        return fir;
    return sec;
}
const Fixed &Fixed::max(const Fixed &fir, const Fixed &sec)
{
    if (fir > sec)
        return fir;
    return sec;
}

int Fixed::getRawBits(void) const
{
    return fixP;
}

void Fixed::setRawBits(int const raw)
{
    fixP = raw;
}
