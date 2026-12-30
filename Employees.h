#pragma once
#include "base.h"
struct Contact
{
    string phone_number = "0000";
    string Email = "example@gmail.com";
    string address = "unknown";
};
class Employees :
    public base
{
private:
    int age;
    string gender;
    Contact contact;
    string Section;
    string job;
    float Salary=0;
public: 

    void set_data();
    void set_age();
    void set_gender();
    void set_contact();
    void set_Section(string b);
    void set_job(string b);
    void set_Salary();
    void Display();

    int get_age();
    string get_gender();
    void get_contact();
    string get_Section();
    string get_job();
    float get_Salary();
};

