#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <string>

class Fixed {
    private:
        int fixP;
        static const int b; // 8 olacak
    public:
        Fixed();

        ~Fixed();
        int getRawBits( void ) const; //returns the raw value of the fixed-point value.
        void setRawBits( int const raw ); //sets the raw value of the fixed-point number.
};

#endif