#include "Accessories.h"


void Accessories::set_data()
{
	set_accessor_type("add");
	set_name(get_type(),"add");
	set_version(get_name(),"add");
	set_price("accessor", "add");
	set_specifications();
	set_date(get_name()+" version");
}

void Accessories::set_accessor_type(string b)
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "choose the accessor type to " << b << " : \n";
	cout << "1.Smart phones.\t2.Gaming Consoles.\n3.Desktop Computers.\t\t4.Laptops.\n5.Monitors Displays.\t6.Smart Security Cameras.\n";
	cout << "7.Smart TV.\t8.Smart Refrigerators.\n9.Smart Washing Machines.\t10.Smart Speakers .\n11.Gaming Headsets.\t12.Tablets.\n";
	cout << "13.VR Headsets & AR Glasses.\t14.Smartwatches.\n15.Smart Door Locks.\t16.Others.";
	cout << "Enter yor choice : ";
	int choice = 0; bool a = 0;
	do
	{
		cheek_int(choice);
		switch (choice)
		{
		case 1:accessor_type = "Smart phones "; a = 0;  break;
		case 2:accessor_type = "Gaming Consoles "; a = 0; break;
		case 3:accessor_type = "Desktop Computers "; a = 0; break;
		case 4:accessor_type = "Laptops "; a = 0; break;
		case 5:accessor_type = "Monitors Displays "; a = 0;  break;
		case 6:accessor_type = "Smart Security Cameras "; a = 0;  break;
		case 7:accessor_type = "Smart TV "; a = 0;  break;
		case 8:accessor_type = "Smart Refrigerators "; a = 0;  break;
		case 9:accessor_type = "Smart Washing Machines "; a = 0; break;
		case 10:accessor_type = "Smart Speakers "; a = 0; break;
		case 11:accessor_type = "Gaming Headsets "; a = 0; break;
		case 12:accessor_type = "Tablets "; a = 0; break;
		case 13:accessor_type = "VR Headsets & AR Glasses "; a = 0; break;
		case 14:accessor_type = "Smartwatches ";  break;
		case 15:accessor_type = "Smart Door Locks "; a = 0;  break;
		case 16:cout << "Enter the other type you want : "; cin.ignore(); getline(cin, accessor_type); a = 0; break;
		default:sc(31); a = 1; cout << "Your choice is wrong please Chooses again : ";
		}
	} while (a);
	cout << "the accessor type has been " << b << "ed ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}

void Accessories::set_specifications()
{
	cls(); sc(32);
	cout << "===================================================\n";
	string lol;
	cout << "Write the specifications of the "<< get_accessor_type() << " " << get_name() <<" and press double - click on Enter to finish writing : ";
	while (true)
	{
		cin.ignore();
		getline(cin, lol);
		if (lol.empty())break;
		specifications += lol + "\n";
	}
	cout << "the specifications has been saved ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}

void Accessories::Display()
{
	 sc(32);
	cout << "======================================\n";
	cout << "------------- News data --------------\n";
	cout << "======================================\n";
	cout << "---The type of accessor is : " << get_accessor_type() << ".\n";
	cout << "---The  ID of accessor is  : " << get_id() << ".\n";
	cout << "---The name of accessor is  :" <<get_name()  << ".\n";
	cout << "---The date of  the accessor is   :"; get_date(); cout << ".\n";
	cout << "---The version of accessor is :" << get_version() << ".\n";
	cout << "---The price of accessor is :" << get_price() << ".\n";
	cout << "======================================\n";
	cout << "The  specifications of "<<get_name()<<" is : \n";
	cout << get_specifications();
	cout << "===================================================\n";
	cout << "Press any key to continue...\n";
	_getch();
}


string Accessories::get_specifications()
{
	return specifications;
}

string Accessories::get_accessor_type()
{
	return accessor_type;
}
