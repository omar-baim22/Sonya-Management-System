#include "Security.h"

void Security::set_data()
{
	set_name("Security Systems", "add");
	set_security_level();
	set_type("Security Systems", "add");
	set_version("Security Systems","add");
	set_price("Security Systems", "add");
	
}

void Security::set_security_level()
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "Choose the Security Systems level number :\n";
	cout << "1.Low\n2.Normal\n3.High\nEnter your choice (1 or 2 or 3) : ";
	int choice; bool a = 0;
	
	do
	{
		cheek_int(choice);
		

        switch (choice)
	    {
		case 1:security_level = " Low "; a = 0; break;
		case 2:security_level = " Normal "; a = 0; break;
		case 3:security_level = " High "; a = 0; break;
	     default:sc(31); cout << "Your choice is wrong please Chooses again : "; a = 1;
    	}
	} while (a); sc(32);
	cout << "the Security Systems level has been saved ..\n";
	cout << "Press any key to continue...\n";
	_getch();
	
}

void Security::set_type(string a,string b)
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "What is the type of the " << a << " to " << b << " ?\a\n";
	getline(cin, type);
	; cout << "\n";
	cout << "the " << a << " has been " << b << "ed ..\n";
	cout << "Press any key to continue...\n";
	_getch();

}

void Security::set_price(string a, string b)
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "Enter the price of the " << a << " to " << b << " : $";
	cheek_float (price); cout << "\n";	
	cout << "the " << a << " price has been " << b << "ed ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}

void Security::set_version(string a,string b)
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "Enter the version of the " << a << " to " << b << " : ";
	getline(cin, version);
	cout << endl;
	cout << "the " << a << " version has been " << b << "ed ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}

void Security::Display()
{
	cout << "======================================\n";
	cout << "-------- Security Systems data -------\n";
	cout << "======================================\n";
	cout << "---The name is  : " << get_name() <<"." << endl;
	cout << "---The ID  is   : " << get_id() << "." << endl;
	cout << "---The level is :" << get_security_level() << "." << endl;
	cout << "---The type is  : " << get_type() << "." << endl;
	cout << "---The version is  : " << get_version() << "." << endl;
	cout << "---The price is : $" << get_price() << "." << endl;
	cout << "======================================\n";
}

string Security::get_security_level()
{
	return security_level;
}

string Security::get_type()
{
	return type;
}

float Security::get_price()
{
	return price;
}

string Security::get_version()
{
	return version;
}



