#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed {
    private:
        int fixP;
        static const int bits = 8;
    public:
        Fixed();
        Fixed(const int n);
        Fixed(const float n);
        Fixed(const Fixed &other);
        Fixed &operator=(const Fixed &other);
        ~Fixed();

        int getRawBits(void) const;
        void setRawBits(int const raw);
        float toFloat( void ) const;
        int toInt( void ) const;

        bool operator >(const Fixed &f) const;
        bool operator <(const Fixed &f) const;
        bool operator >=(const Fixed &f) const;
        bool operator <=(const Fixed &f) const;
        bool operator ==(const Fixed &f) const;
        bool operator !=(const Fixed &f) const;

        Fixed operator +(const Fixed &f) const;
        Fixed operator -(const Fixed &f) const;
        Fixed operator *(const Fixed &f) const;
        Fixed operator /(const Fixed &f) const;

        Fixed &operator ++();
        Fixed operator ++(int);
        Fixed &operator --();
        Fixed operator--(int);

        static Fixed &min(Fixed &fir, Fixed &sec);
        static const Fixed &min(const Fixed &fir, const Fixed &sec);
        static Fixed &max(Fixed &fir, Fixed &sec);
        static const Fixed &max(const Fixed &fir, const Fixed &sec);
};

std::ostream &operator<<(std::ostream &output, const Fixed &write);

#endif