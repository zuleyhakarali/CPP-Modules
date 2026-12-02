#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <string>

class Contact {
    private:
        std::string fir_name; 
        std::string last_name;
        std::string nick_name;
        std::string darkest_secret;
        std::string phone_num;
    public:
        void set_fir_n(std::string str);
        void set_last_n(std::string str); 
        void set_nick_n(std::string str);
        void set_darkest_secret(std::string str);
        void set_phone_num(std::string str);

        std::string get_fir_n() const;
        std::string get_last_n() const;
        std::string get_nick_n() const;
        std::string get_darkest_secret() const;
        std::string get_phone_num() const;
};

#endif