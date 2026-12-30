#pragma once
#include "Security.h"
class Operating_Systems :
    public Security
{
public:
    void  set_data() override;
    void  Display() override;
};

