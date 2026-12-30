#pragma once
#include "base.h"

class News :
    public base
{
private:
    string title;
    Date date;
    string author;
    string content;
    string type;
public:
    void set_data();
    void set_title();
    void set_author();
    void set_type();
    void set_content();
    void Display();

    string get_title();
    
    string get_author();
    string get_type();
    string get_content();


};

