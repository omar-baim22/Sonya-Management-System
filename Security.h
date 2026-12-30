#pragma once
#include "base.h"
class Security :
    public base
{
private:
    string security_level;
    string type;
    string version;
    float price = 0.0;
public:
    virtual void  set_data();
    void  set_security_level();
    void set_version(string a,string b);
    void  set_type(string a, string b);
    void  set_price(string a, string b);
    virtual void  Display();

    string get_security_level();
    string get_type();
    float  get_price();
    string get_version();


};

