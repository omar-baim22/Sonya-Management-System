#include "News.h"
void News::set_data()
{
	set_name("news","add");
	set_title();
	set_author();
	set_type();
	set_content();
}
void News::set_title()
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "Enter the title of news : ";
	getline(cin, title);
	cout << endl;
	cout << "the title of news has been saved ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}
void News::set_author()
{
	cls(); sc(32);
	cout << "Enter the name of author : ";
	getline(cin, author);
	cout << endl;
	cout << "the name of author has been saved ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}
void News::set_type()
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "Enter the type of News : ";
	getline(cin, type);
	cout << endl;
	cout << "the type of News has been saved ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}
void News::set_content()
{
	cls(); sc(32);
	cout << "===================================================\n";
	string lol;
	cout << "Write the content of the news and press double-click on Enter to finish writing : ";
	while (true)
	{
		cin.ignore();
		getline(cin, lol);
		if (lol.empty())break;
		content += lol + "\n";
	}
	cout << "the content of News has been saved ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}
void News::Display()
{
    sc(32);
	cout << "======================================\n";
	cout << "------------- News data --------------\n";
	cout << "======================================\n";
	cout << "---The news name is   : " << get_name() << "." << endl;
	cout << "---The news ID is     : " << get_id() << "." << endl;
	cout << "---The news Title is  :" << get_title() << "." << endl;
	cout << "---The news date is   :"; get_date();cout << endl;
	cout << "---The name author is :" << get_author() << "." << endl;
	cout << "---The news type is   : " << get_type() << "." << endl;
	cout << "======================================\n";
	cout << "The news content is : \n";
	cout << get_content();
	cout << "===================================================\n";
}

string News::get_title()
{
	return title;
}
string News::get_author()
{
	return author;
}
string News::get_type()
{
	return type;
}
string News::get_content()
{
	return content;
}
