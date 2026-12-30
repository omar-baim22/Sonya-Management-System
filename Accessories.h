#pragma once
#include "Security.h"
class Accessories :
    public Security
{
private:
    string specifications;
    string accessor_type;

public:
    void set_accessor_type(string b);
    void set_data()override;
    void set_specifications();
    void Display()override;
    string get_specifications();
    string get_accessor_type();


};

