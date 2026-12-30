#pragma once
#include "Security.h"
class Games :
  
    public Security
{
private:
    string game_mode;
    string game_type;
    string Description;
public:
    void  set_data() override;
    void  set_game_mode(string a);
    void  set_game_type(string a);
    void  set_game_Description();
    void  Display() override;
    string get_game_mode();
    string get_game_type();
    string  get_game_Description();

   
};

