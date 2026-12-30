#include "Operating_Systems.h"

void Operating_Systems::set_data()
{
	set_name("Operating Systems", "add");
	set_type("Operating Systems", "add");
	set_version("Operating Systems","add");
    set_price("Operating Systems", "add");
}

void Operating_Systems::Display()
{
    sc(32);
	cout << "======================================\n";
	cout << "------- Operating Systems data -------\n";
	cout << "======================================\n";
	cout << "---The name is  : " << get_name() << "." << endl;
	cout << "---The ID  is   : " << get_id() << "." << endl;
	cout << "---The type is  : " << get_type() << "." << endl;
	cout << "---The version is  : " << get_version() << "." << endl;
	cout << "---The price is : $" << get_price() << "." << endl;
	cout << "======================================\n";
	
}
