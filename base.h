#pragma once
#include <iostream>
#include <conio.h>
#include <string>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include <Windows.h>

using namespace std;
void cheek_float(float& i);
void cheek_int(int& i);
void cls();
void sc(int c);
template <typename t>
int partition(t arr[],int low,int high);
template <typename t>
int binary_search(t arr[], int size, int key_id);
template <typename t>
void quick_sort(t arr[], int low, int high);


struct Date {
	int day = 1 ;
	int	month = 1 ;
	int	year = 2025 ;
};
class base
{
private:
	string name;
	int id;
	static int next_id;
	Date date;

public:
	base();
	void set_name(string a,string c );
	string get_name();
	int get_id();
	void set_date(string a);
	void get_date();
	
};
