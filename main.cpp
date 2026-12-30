#include "base.h"
#include "Employees.h"
#include "Security.h"
#include "Operating_Systems.h"
#include "Games.h"
#include "News.h"
#include "Accessories.h"
using namespace std;
const int mp = 50;
Employees employees[mp];
Security security[mp];
Operating_Systems operating_systems[mp];
Games games[mp];
News news[mp];
Accessories accessor[mp];
int employeeCount = 0, securityCount = 0, operating_systemsCount = 0, gamesCount = 0, newsCount = 0, accessorCount = 0;
void print_sonya();
bool login();
void hP(string& password);
void ch_name(string &name);
template <typename T>
void manageData(T data[], int& count, const string& sectionName);
void edit_data( int& count, const string& sectionName);
void edit_Employees(Employees data[], int& count);
void edit_Security(Security data[], int& count);
void edit_operating_Systems(Operating_Systems data[], int& count);
void edit_Games(Games data[], int& count);
void edit_News(News data[], int& count);
void edit_Accessories(Accessories data[], int& count);
bool Main_Menu();

int main()
{
    srand(time(0));
    print_sonya();
    if (!login())return 0;  
    Main_Menu();
    return 0;
}

bool login() 
{
    string un, p;
    const string cUn = "admin", cP = "sonya1";
    int attempts = 0;
    while (attempts < 3) {
        system("cls");
        sc(36);
        cout << "============================================================================\n";
        cout << "==================="; sc(34); cout << "Welcome to SONYA INTERNATIONAL Company"; sc(36); cout<<"===================\n";
        cout << "============================================================================\n";
        cout << "======"; sc(34); cout << "dear admin, log in to acces the company,s main mangement system"; sc(36); cout << "=======\n";
        sc(36);
        cout << "============================================================================\n"; sc(37);
        cout << "----------------------------------------------------------------------------\n"; sc(36);
        cout << "============================================================================\n";
        sc(34);
        cout << "=====Enter username: ";
        sc(33);
        cin >> un; cin.ignore();
        sc(34);
        cout << "============================================================================\n";
        cout << "=====Enter password: ";
        sc(33);
        hP(p);
        cout << endl;

        if (un == cUn && p == cP) {
            cls();
            sc(34); cout << "\a===================================================\n\n\n";
            sc(32); cout << "Login Successfully..\nPress any key to continue....\n\n\n";
            sc(34); cout << "==================================================="; _getch(); cls();
            return true;
        }
        sc(31);
        cout << "Incorrect username or password.press any key to Try again...";
        attempts++;
        _getch();
    }
    cls();
    sc(31);
    cout << "\n=============================================================\n\n\n";
    cout << "Too many incorrect attempts. Access denied.\n\n\n";
    cout << "Login faild Press any key to Exit....\n\n\n";
    cout << "=============================================================\n\n\n\n\n\n\n\n\n";
    return false;
}
void print_sonya()
{
    cls();
    string S[12]{
        "  *********  ",
        " *********** ",
        " ***     *** ",
        " ***         ",
        " ***         ",
        " **********  ",
        "  ********** ",
        "         *** ",
        "         *** ",
        " ***     *** ",
        " *********** ",
        "  *********  ",
    };
    string O[12]{
    "  *********  ",
    " *********** ",
    " ***     *** ",
    " ***     *** ",
    " ***     *** ",
    " ***     *** ",
    " ***     *** ",
    " ***     *** ",
    " ***     *** ",
    " ***     *** ",
    " *********** ",
    "  *********  ",
    };
    string N[12]{
    " ***     *** ",
    " ***     *** ",
    " ****    *** ",
    " ****    *** ",
    " *****   *** ",
    " ******  *** ",
    " *** *** *** ",
    " ***  ****** ",
    " ***   ***** ",
    " ***    **** ",
    " ***     *** ",
    " ***     *** ",
    };
    string Y[12]{
        "***       ***",
        " ***     *** ",
        "  ***   ***  ",
        "   *** ***   ",
        "    *****    ",
        "     ***     ",
        "     ***     ",
        "     ***     ",
        "     ***     ",
        "     ***     ",
        "     ***     ",
        "     ***     ",
    };
    string A[12]{
        "    *****    ",
        "   *******   ",
        "  ***   ***  ",
        " ***     *** ",
        " ***     *** ",
        " *********** ",
        " *********** ",
        " ***     *** ",
        " ***     *** ",
        " ***     *** ",
        " ***     *** ",
        " ***     *** ",
    };
    string sonya[12];
    for (int i = 0; i < 12; i++)
    {
        sonya[i] = "  " + S[i] + "   " + O[i] + "   " + N[i] + "   " + Y[i] + "   " + A[i];
    }sc(36);
    for (int i = 0; i < 12; i++)
    {
        for (int j=0;j<(int)sonya[i].size(); j++)
        {
            cout << sonya[i][j];
            
        }Sleep(50);
        cout <<"\a" << endl;
    }
  
    string i[5]{
        "*****",
        "  *  ",
        "  *  ",
        "  *  ",
        "*****",
    };
    string n[5]{
        "*   *",
        "**  *",
        "* * *",
        "*  **",
        "*   *",
    };
    string t[5]{
        "*****",
        "  *  ",
        "  *  ",
        "  *  ",
        "  *  ",
    };
    string e[5]{
        "*****",
        "*    ",
        "*****",
        "*    ",
        "*****",
    };
    string r[5]{
        "**** ",
        "*   *",
        "**** ",
        "*   *",
        "*   *",
    };
    string a[5]{
        " *** ",
        "*   *",
        "*****",
        "*   *",
        "*   *",
    };
    string o[5]{
        "*****",
        "*   *",
        "*   *",
        "*   *",
        "*****",
    };
    string l[5]{
        "*    ",
        "*    ",
        "*    ",
        "*    ",
        "**** ",
    };
    string international[5];
    for(int j=0;j<5;j++)
    {
        international[j] = "  " + i[j] + " " + n[j] + " " + t[j] + " " + e[j] + " " + r[j] + " " + n[j] + " " + a[j] + " " + t[j] + " " + i[j] + " " + o[j] + " " + n[j] + " " + a[j] + " " + l[j];
    }
    cout << "\n"; Sleep(250); sc(34);
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < (int)international[i].size(); j++)
        {
            cout << international[i][j];

        }Sleep(100);
        cout <<"\a" << endl;
    }
    Sleep(200);
    for (int i = 0; i < 7; i++)
    {
        Sleep(200); cls(); sc(36);
        for (int i = 0; i < 12; i++)
        {
            for (int j = 0; j < (int)sonya[i].size(); j++)
            {
                cout << sonya[i][j];

            }
            cout << endl;
        }
        cout << endl; sc(34);
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < (int)international[i].size(); j++)
            {
                cout << international[i][j];

            }
            cout  << endl;
        }
        
    }sc(36);
    for (int i = 0; i < 80; i++) { cout << "="; Sleep(30); }
    cout << " "; sc(32);
    for (int i = 0; i < 100; i = i++) { cout << 1 + i;
    if (i < 9)cout << "\b";
    else cout<<"\b\b";
     Sleep(20); }

}
void hP(string& password)
{
    char ch;
    while ((ch = _getch()) != 13) {
        if (ch==8)
        {
            if (!password.empty())
            {
                password.pop_back();
                cout << "\b \b";
            }
        }
        else 
        {
         password += ch;
         cout << '*';
        }
        
        
    }
}
bool Main_Menu()
{
    int choice;
    do {
        system("cls");
        sc(34);
        cout << "==========================Main Menu===========================\n";
        sc(32);
        cout << "1. Employment Section\n";
        cout << "2. Security Systems Section\n";
        cout << "3. Operating Systems Section\n";
        cout << "4. Games Section\n";
        cout << "5. News Section\n";
        cout << "6. Accessories Section\n";
        cout << "7. Company Brochure and Information\n";
        cout << "8. logout\n";
        cout << "9. Exit\n";
        sc(34);
        cout << "Choose an option: ";
        sc(32);
        cheek_int(choice);
        switch (choice) {
        case 1:
            manageData(employees, employeeCount, "Employment");
            break;
        case 2:
            manageData(security, securityCount, "Security Systems");
        case 3:
            manageData(operating_systems, operating_systemsCount, "operating systems");
            break;
        case 4:
            manageData(games, gamesCount, "Game Development");
            break;
        case 5:
            manageData(news, newsCount, "news");
            break;
        case 6:
            manageData(accessor, accessorCount, "accessor");
        case 7:
            system("cls");
            sc(33);
            cout << "Company Brochure and Information:\n";
            cout << "Ambition: To become better than Microsoft and Google.\n";
            cout << "Specialization: Cybersecurity software, operating systems, game development.\n";
            cout << "Owner: Omar Naji Obbad (Omar Baim22)\n";
            cout << "Contact: omar2baim22@gmail.com\n";
            cout << "Press any key to continue...\n";
            _getch();
            break;
        case 8:
            system("cls");
            sc(34); cout << "===================================================\n\n\n";
            sc(32); cout << "Logout Successfully..\nPress any key to continue....\n\n\n";
            sc(34); cout << "===================================================\a"; _getch();
            main();
            break;
        case 9:
            cls();
            sc(31);
            cout << "=============================================================\n";
            cout << "you Exit com back agine leter....\n"; return false;
        default:
            cout << "Invalid choice.\n";
            
        }
    } while (true);
}
template <typename T>
void manageData(T data[], int& count, const string& sectionName) 
{
    int choice;
    int id;
    do {
        cls();
        sc(36);
        cout << "<< " << sectionName << " Section: >>\n";sc(34);
        cout << "1. Add " << sectionName << endl;
        cout << "2. Search " << sectionName << endl;
        cout << "3. Remove " << sectionName << endl;
        cout << "4. Display All " << sectionName << endl;
        cout << "5. Edit " << sectionName << endl;
        cout << "6. Back to Main Menu\n";
        sc(36); cout << "Choose an option :";
        cheek_int(choice);
        switch (choice) {
        case 1:
            if (count < mp) {
                 data[count++].set_data();
            }
            else {
                sc(31); cout << "List is full.\n";sc(32);
                cout << "Press any key to continue...\n";
                _getch();
            }
            break;
        case 2:
            sc(34); cout << "Enter the id of " << sectionName << " to search: ";
            cheek_int(id)
            
                if (count<=0)
                {
                    sc(31); cout << "List is empty.\n"; sc(32);
                    break;
                }
                if (binary_search(data,mp,id)!=-1)
                {
                    sc(32); cout << id << " found.\n\a";
                    data[i].Display();
                    cout << "Press any key to continue...\n";
                    _getch();
                    break;
                }
                else sc(31); cout << id << " not found.\n";
                cout << "Press any key to continue...\n";
                _getch();
            break;
        case 3:
            sc(34); cout << "Enter the id of " << sectionName << "  to remove: ";
            cheek_int(id)
            for (int i = 0; i < count; i++) {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    for (int j = i; j < count - 1; j++) data[j] = data[j + 1];
                    count--;
                    sc(32); cout << name << " removed.\n\a";
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";
            }
            break;
        case 4:cls();
            sc(34); cout << "List of " << sectionName << " :\n";
            for (int i = 0; i < count; i++) 
            {
                data[i].Display(); 
                Sleep(2);
            }
            cout << "Press any key to continue...\n";
            _getch();
            break;
        case 5:
            edit_data( count, sectionName);
        case 6:
            Main_Menu();
        default:
            sc(31); cout << "Invalid choice.\n";
        }
        cout << "Press any key to continue...\n";
        _getch();
    } while (true);

}
void edit_data( int& count, const string& sectionName)
{

        if (sectionName == "Employment")edit_Employees(employees,employeeCount);
        else if (sectionName == "Security Systems")edit_Security(security,securityCount);
        else if (sectionName == "operating systems")edit_operating_Systems(operating_systems,operating_systemsCount);
        else if (sectionName == "Game Development")edit_Games(games,gamesCount);
        else if (sectionName == "news")edit_News(news,newsCount);
        else if (sectionName == "accessor")edit_Accessories(accessor,accessorCount);
}
void edit_Employees(Employees data[], int& count)
{
     string name;
    do
    {
        cls(); sc(34);
        cout << "----- Edite menu -----\n";
        cout << "1.edit the name .\n";
        cout << "2.edit the age .\n";
        cout << "3.edit the gender .\n";
        cout << "4.edit the contact .\n";
        cout << "5.edit the section .\n";
        cout << "6.edit the job .\n";
        cout << "7.edit the salary .\n";
        cout << "8.Exit to main menu .\n"; sc(36);
        cout << "Enter your choice : ";
        int choice;
        cheek_int(choice);
        switch (choice)
        {
        case 1: sc(34); cout << "Enter the name or ID of Employee you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_name("employee", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 2: sc(34); cout << "Enter the name or ID of Employee you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_age();
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 3: sc(34); cout << "Enter the name or ID of Employee you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_gender();
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 4: sc(34); cout << "Enter the name or ID of Employee you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_contact();
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;

        case 5: sc(34); cout << "Enter the name or ID of Employee you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_Section("edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 6: sc(34); cout << "Enter the name or ID of Employee you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_job("edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 7: sc(34); cout << "Enter the name or ID of Employee you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_Salary();
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 8:Main_Menu(); break;
        default:
            sc(31); cout << "Invalid choice.\n";
        }
        cout << "Press any key to continue...\n";
        _getch();
    } while (true);
}
void edit_Security(Security data[], int& count)
{
    string name;
    do
    {
        cls(); sc(34);
        cout << "----- Edite menu -----\n";
        cout << "1.edit the name .\n";
        cout << "2.edit the security_level .\n";
        cout << "3.edit the type .\n";
        cout << "4.edit the version .\n";
        cout << "5.edit the price .\n";
        cout << "6.Exit to main menu.\n"; sc(36);
        cout << "Enter your choice : ";
        int choice;
        cheek_int(choice);
        switch (choice)
        {
        case 1: sc(34); cout << "Enter the name or ID of Security Systems you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_name("Security Systems", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 2: sc(34); cout << "Enter the name or ID of Security Systems you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_security_level();
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 3: sc(34); cout << "Enter the name or ID of Security Systems you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_type("Security Systems","edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 4: sc(34); cout << "Enter the name or ID of Security Systems you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_version("Security Systems", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 5: sc(34); cout << "Enter the name or ID of Security Systems you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_price("Security Systems", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;

       
        case 6:Main_Menu(); break;
        default:
            sc(31); cout << "Invalid choice.\n";
        }
        cout << "Press any key to continue...\n";
        _getch();
    } while (true);
}
void edit_operating_Systems(Operating_Systems data[], int& count)
{
    string name;
    do
    {
        cls(); sc(34);
        cout << "----- Edite menu -----\n";
        cout << "1.edit the name .\n";
        cout << "2.edit the type .\n";
        cout << "3.edit the version .\n";
        cout << "4.edit the price .\n";
        cout << "5.Exit to main menu.\n"; sc(36);
        cout << "Enter your choice : ";
        int choice;
        cheek_int(choice);
        switch (choice)
        {
        case 1: sc(34); cout << "Enter the name or ID of Operating Systems you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_name("Operating Systems", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 2: sc(34); cout << "Enter the name or ID of Operating Systems you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_type("Operating Systems", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 3: sc(34); cout << "Enter the name or ID of Operating Systems you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_version("Operating Systems", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 4: sc(34); cout << "Enter the name or ID of Security Systems you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_price("Operating Systems", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;


        case 5:Main_Menu(); break;
        default:
            sc(31); cout << "Invalid choice.\n";
        }
        cout << "Press any key to continue...\n";
        _getch();
    } while (true);
}
void edit_Games(Games data[], int& count)
{
    string name;
    do
    {
        cls(); sc(34);
        cout << "----- Edite menu -----\n";
        cout << "1.edit the name .\n";
        cout << "2.edit the game mode .\n";
        cout << "3.edit the game type .\n";
        cout << "4.edit the version .\n";
        cout << "5.edit the price .\n"; 
        cout << "6.edit the Description .\n";
        cout << "7.Exit to main menu.\n"; sc(36);
        cout << "Enter your choice : ";
        int choice;
        cheek_int(choice);
        switch (choice)
        {
        case 1: sc(34); cout << "Enter the name or ID of game you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_name("game", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 2: sc(34); cout << "Enter the name or ID of Operating Systems you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_game_mode("edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 3: sc(34); cout << "Enter the name or ID of game you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_game_type("edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 4: sc(34); cout << "Enter the name or ID of game you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_version("game", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 5: sc(34); cout << "Enter the name or ID of game  you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_price("game ", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 6: sc(34); cout << "Enter the name or ID of game  you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_game_Description();
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;


        case 7:Main_Menu(); break;
        default:
            sc(31); cout << "Invalid choice.\n";
        }
        cout << "Press any key to continue...\n";
        _getch();
    } while (true);
}
void edit_News(News data[], int& count)
{
    string name;
    do
    {
        cls(); sc(34);
        cout << "----- Edite menu -----\n";
        cout << "1.edit the name .\n";
        cout << "2.edit the type .\n";
        cout << "3.edit the title .\n";
        cout << "4.edit the author .\n";
        cout << "5.edit the content .\n";
        cout << "6.edit the date .\n";
        cout << "7.Exit to main menu.\n"; sc(36);
        cout << "Enter your choice : ";
        int choice;
        cheek_int(choice);
        switch (choice)
        {
        case 1: sc(34); cout << "Enter the name or ID of news you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_name("news", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;

        case 2: sc(34); cout << "Enter the name or ID of news you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_type();
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 3: sc(34); cout << "Enter the name or ID of news you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_title();
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 4: sc(34); cout << "Enter the name or ID of news you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_author();
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";
            }break;
        case 5: sc(34); cout << "Enter the name or ID of news you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_content();
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";
            }break;
        case 6: sc(34); cout << "Enter the name or ID of news you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_date("news");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";
            }break;

        case 7:Main_Menu(); break;
        default:
            sc(31); cout << "Invalid choice.\n";
        }
        cout << "Press any key to continue...\n";
        _getch();
    } while (true);
}
void edit_Accessories(Accessories data[], int& count)
{
    string name;
    do
    {
        cls(); sc(34);
        cout << "----- Edite menu -----\n";
        cout << "1.edit the name .\n";
        cout << "2.edit the type .\n";
        cout << "3.edit the version .\n";
        cout << "4.edit the price .\n";
        cout << "5.edit the specifications .\n";
        cout << "6.edit the date .\n";
        cout << "7.Exit to main menu.\n"; sc(36);
        cout << "Enter your choice : ";
        int choice;
        cheek_int(choice);
        switch (choice)
        {
        case 1: sc(34); cout << "Enter the name or ID of accessor you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_name("accessor", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
  
        case 2: sc(34); cout << "Enter the name or ID of accessor you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_type("accessor", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 3: sc(34); cout << "Enter the name or ID of accessor you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_version("accessor", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";



            }break;
        case 4: sc(34); cout << "Enter the name or ID of accessor you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_price("Security Systems", "edit");
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";
            }break;
        case 5: sc(34); cout << "Enter the name or ID of accessor you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_specifications();
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";
            }break;
        case 6: sc(34); cout << "Enter the name or ID of accessor you Want to edite : ";
            ch_name(name);
            for (int i = 0; i < count; i++)
            {
                if ((data[i].get_name() == name) || (data[i].get_id() == stoi(name)))
                {
                    sc(32); cout << name << " found.\n\a";
                    data[i].set_date(data->get_name());
                    break;
                }
                if (i == count - 1) sc(31); cout << name << " not found.\n";
            }break;

        case 7:Main_Menu(); break;
        default:
            sc(31); cout << "Invalid choice.\n";
        }
        cout << "Press any key to continue...\n";
        _getch();
    } while (true);
}
void ch_name(string &name)
{
    while (true)
    {
        getline(cin, name);
        if (!name.empty())break;
        sc(31);
        cout << "Erorr your  entered is empty ..try agine...";
        sc(34);
     
    }
    
}
