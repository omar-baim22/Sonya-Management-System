#include "base.h"



void cheek_float(float& i)
{
	string lol;
	while (true)
	{
		getline(cin, lol);
		try
		{

			i = stof(lol);
			if (i <= 999999)break;


		}
		catch (const std::exception&)
		{
			sc(31);
			cout << "Error , enter the number correctly, try again : ";
		}
		sc(32);
	}

}
void cheek_int(int& i)
{
	string lol;
	while (true)
	{
		getline(cin, lol);
		try
		{
			i = stoi(lol);
			break;
		}
		catch (const std::exception&)
		{
			sc(31);
			cout << "Error , enter the number correctly, try again : ";
		}
	}
	sc(32);
}
void cls()
{
	system("cls");
}
void sc(int c)
{
	cout << "\033[1;" << c << "m";
}
template <typename t>
int partition(t arr[], int low, int high) 
	{
		t pivot = arr[high];
		int i = low - 1;

		for (int j = low; j < high; j++)
		{
			if (arr[j].get_id() < pivot.get_id())
			{
				i++;
				t temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
		}

		t temp = arr[i + 1];
		arr[i + 1] = arr[high];
		arr[high] = temp;

		return i + 1;

    }
template <typename t>
int binary_search(t arr[], int size, int key_id)
	{
		int left = 0;
		int right = size - 1;

		while (left <= right)
		{
			int mid = (left + right) / 2;

			if (arr[mid].get_id() == key_id)
				return mid;
			else if (arr[mid].get_id() < key_id)
				left = mid + 1;
			else
				right = mid - 1;
		}

		return -1;
	}

template <typename t>
void quick_sort(t arr[], int low, int high)
	{
		if (low < high)
		{
			int pi = partition(arr, low, high);
			quick_sort(arr, low, pi - 1);
			quick_sort(arr, pi + 1, high);
		}
	}

int base::next_id = 1000;
base::base()
{
	id = next_id++;
	SYSTEMTIME time;
	GetLocalTime(&time);
	date.day = time.wDay;
	date.month = time.wMonth;
	date.year = time.wYear;
}

void base::set_name(string a, string c)
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "Enter the name of  " << a << " to "<<c<< " : ";
	getline(cin, name);
	cout << endl;
	cout << "the " << a << " has been " << c << "ed ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}

string base::get_name()
{
	return name;
}

int base::get_id()
{
	return id;
}


void base::set_date(string a)
{
	int max_day;
	cout << "===================================================\n";
	cout << "Enter the date of "<< a <<" : \n";
	cout << "Enter The year  :";
	do
	{
		cheek_int(date.year);
		if (date.year > 2024 && date.year < 2100)break;
		cout << "\nwrong year try again : ";
	} while (true);
	cout << endl;
	cout << "Enter The month :";
	do
	{
		cheek_int(date.month);
		if (date.month > 0 && date.month < 13)break;
		cout << "\nwrong month try again : ";
	} while (true);
	cout << endl;
	cout << "Enter The day   :";
	if (date.month == 2) {
		if ((date.year % 4 == 0 && date.year % 100 != 0) || (date.year % 400 == 0))max_day = 29;
		else max_day = 28;
	}
	else if (date.month == 4 || date.month == 6 || date.month == 9 || date.month == 11)max_day = 30;
	else max_day = 31;
	do
	{
		cheek_int(date.day);
		if (date.day >= 1 && date.day <= max_day)break;
		cout << "\nwrong month try again : ";

	} while (true);
	cout << endl;
	cin.ignore();

}
void base::get_date()
{
	cout << date.day << "/" << date.month << "/" << date.year;
}

