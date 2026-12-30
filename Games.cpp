#include "Games.h"

void Games::set_data()
{
	set_name("Games", "add");
	set_game_mode("add");
	set_game_type("add");
	set_version("Games","add");
	set_price("Games", "add");
	set_game_Description();
}

void Games::set_game_mode(string b)
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "choose the game mode to "<<b <<" : \n" ;
	cout << "1.Single Player. | 2.Multiplayer. | 3.Others.\n";	
	cout << "Enter yor choice : ";

	int choice; bool a = 0;
	do
	{
		cheek_int(choice);
		switch (choice)
		{
		case 1:game_mode = "Single Player "; a = 0; break;
		case 2:game_mode = "Multiplayer "; a = 0; break;
		case 3:cout << "Enter the other mode you want : ";  getline(cin, game_mode); a = 0; break;
		default:sc(31); cout << "Your choice is wrong please Chooses again : "; a = 1;
		}sc(32);
	} while (a);
	cout << "the game mode has been " << b << "ed ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}

void Games::set_game_type(string b)
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "choose the game type to " << b << " : \n";
	cout << "1.Action.\t2.Adventure.\n3.RPG.\t\t4.Racing.\n5.Sports.\t6.Puzzle.\n";
	cout << "7.Simulation.\t8.Horror.\n9.Shooter.\t10.open World.\n11.One way.\t12.Others.\n";
	cout << "Enter yor choice : ";
	int choice; bool a = 0;
	do
	{
		cheek_int(choice);
		switch (choice)
		{
		case 1:game_type = "Action "; a = 0; break;
		case 2:game_type = "Adventure "; a = 0; break;
		case 3:game_type = "RPG "; a = 0;  break;
		case 4:game_type = "Racing "; a = 0;  break;
		case 5:game_type = "Sports "; a = 0;  break;
		case 6:game_type = "Puzzle "; a = 0;  break;
		case 7:game_type = "Simulation "; a = 0; break;
		case 8:game_type = "Horror "; a = 0; break;
		case 9:game_type = "Shooter "; a = 0; break;
		case 10:game_type = "open World "; a = 0;  break;
		case 11:game_type = "One way "; a = 0; break;
		case 12:cout << "Enter the other type you want : "; cin.ignore(); getline(cin, game_type); a = 0; break;
		default:sc(31); cout << "Your choice is wrong please Chooses again : "; a = 1;
		}sc(32);
	} while (a);
	cout << "the game type has been " << b << "ed ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}

void Games::set_game_Description()
{
	cout << "===================================================\n";
	string lol;
	cout << "Write the Description of the game and press double-click on Enter key to finish writing :\n";
	while (true)
	{
		
		getline(cin, lol);
		if (lol.empty())break;
		Description += lol + "\n";
	}
	cout << "the game Description has been saved ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}

void Games::Display()
{
    sc(32);
	cout << "======================================\n";
	cout << "------------- Game data --------------\n";
	cout << "======================================\n";
	cout << "---The  name is    : " << get_name() << ".\n";
	cout << "---The  ID  is     : " << get_id() << ".\n" ;
	cout << "---The  Mode is    : " << get_game_mode() << ".\n" ;
	cout << "---The  type is    : " << get_game_type() << ".\n" ;
	cout << "---The  version is : " << get_version() << ".\n" ;
	cout << "---The  price is   : $" << get_price() << ".\n" ;
	cout << "======================================\n";
	cout << "The game Description is : \n";
	cout << get_game_Description();
	cout << "===================================================\n";

}

string Games::get_game_mode()
{
	return game_mode;
}

string Games::get_game_type()
{
	return game_type;
}

string Games::get_game_Description()
{
	return Description;
}
