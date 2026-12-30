#include "Employees.h"

void Employees::set_data()
{
	set_name("Employee","add");
    set_age();
	set_gender();
	set_contact();
	set_Section("add");
	set_job("add");
	set_Salary();
	
}
void Employees::set_age()
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "Enter the employee,s age : ";
	do
	{
     cheek_int(age);
	 if (age >= 18 && age <= 55)break; sc(31);
	 cout << "An employee of this age cannot be added try again : ";
	} while (true);sc(32);
	cout << endl;
	cout << "the employee,s age has been saved ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}
void Employees::set_gender()
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "Choose the employee,s gender number : \n1.male.\t2.famel : ";
	int choice; bool a = 0;
	do
	{
		cheek_int(choice);	cout << endl;
		switch (choice)
		{
		case 1:gender = "male "; a = 0; break;
		case 2:gender = "female "; a = 0; break;
		default:sc(31); cout << "Your choice is wrong please Chooses again : "; a = 1;
		}
	} while (a);
	 sc(32);
	 cout << "the employee,s gender has been saved ..\n";
	 cout << "Press any key to continue...\n";
	 _getch();
}
void Employees::set_contact()
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "Enter the phone number of the employee : ";
	getline(cin,contact.phone_number); cout << endl;
	cout << "===================================================\n";
	cout << "Enter the Email of the employee : ";
	getline(cin, contact.Email); cout << endl;
	cout << "===================================================\n";
	cout << "Enter the address of the home  of the employee : ";
	getline(cin, contact.address);cout<< endl;
	cout << "the contact information of the employee has been saved ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}
void Employees::set_Section(string b)
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "choose the Section job of employee,s to " << b << " : \n";
	cout << "1.Administration Section.  \n2.IT Section . \n3.Game Development Section. \n4.Hardware & Technology Section. \n5.News & Madia Section. \n6.Others Section.\n";
	cout << "Enter yor choice : ";

	int choice; bool a = 0;
	do
	{

		cheek_int(choice);
		switch (choice)
		{
		case 1:Section = "Administration Section "; a = 0; break;
		case 2:Section = "IT Section "; a = 0; break;
		case 3:Section = "Game Development Section "; a = 0; break;
		case 4:Section = "Hardware & Technology Section "; a = 0; break;
		case 5:Section = "News & Madia Section "; a = 0; break;
		case 6:Section = "General Services Section "; a = 0; break;
		case 7:cout << "Enter the other Section you want : ";  getline(cin, Section); a = 0; break;
		default:sc(31); cout << "Your choice is wrong please Chooses again : "; a = 1;
		}
	} while (a); sc(32);
	cout << "the Section job of the employee has been "<<b<<" ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}
void Employees::set_job(string b)
{
	cls(); sc(32);
	cout << "===================================================\n";
         int choice; bool a = 0;
	if (Section == "Administration Section ")
	{
		cout << "choose the Job of employee,s to " << b << " : \n";
		cout << "1.CEO.  \n2.CFO . \n3.COO. \n4.HR Manager. \n5.Recruiter. \n6.Accountant.\n7.Others job.\n";
		cout << "Enter yor choice : ";
		do
		{
			cheek_int(choice);
			switch (choice)
			{
			case 1:job = "CEO "; a = 0; break;
			case 2:job = "CFO "; a = 0; break;
			case 3:job = "COO "; a = 0; break;
			case 4:job = "HR Manager "; a = 0; break;
			case 5:job = "Recruiter "; a = 0; break;
			case 6:job = "Accountant "; a = 0; break;
			case 7:cout << "Enter the other job you want : ";  getline(cin, job); a = 0; break;
			default:sc(31); cout << "Your choice is wrong please Chooses again : "; a = 1;
			}sc(32);
		} while (a);
	}
	else if (Section == "IT Section ")
	{
		cout << "choose the Job of employee,s to " << b << " : \n";
		cout << "1.Software Engineer.  \n2.programmer . \n3.Database Administrator. \n4.Network Engineer. \n5.Cybersecurity Analyst. \n6.Penetration Tester.\n7.Others job.\n";
		cout << "Enter yor choice : ";
		do
		{
			cheek_int(choice);
			switch (choice)
			{
			case 1:job = "Software Engineer "; a = 0; break;
			case 2:job = "programmer "; a = 0; break;
			case 3:job = "Database Administrator "; a = 0; break;
			case 4:job = "Network Engineer "; a = 0; break;
			case 5:job = "Cybersecurity Analyst"; a = 0; break;
			case 6:job = "Penetration Tester "; a = 0; break;
			case 7:cout << "Enter the other job you want : ";  getline(cin, job); a = 0; break;
			default:sc(31); cout << "Your choice is wrong please Chooses again : "; a = 1;
			}sc(32);
		} while (a);
	}
	else if (Section == "Game Development Section ")
	{
		cout << "choose the Job of employee,s to " << b << " : \n";
		cout << "1.Game Designer.  \n2.Game Developer. \n3.Game Artist -2D/3D. \n4.UI/UX Designer. \n5.Sound Engineer. \n6.Narrative Designer.\n7.Others job.\n";
		cout << "Enter yor choice : ";
		do
		{
			cheek_int(choice);
			switch (choice)
			{
			case 1:job = "Game Designer "; a = 0; break;
			case 2:job = "Game Developer "; a = 0; break;
			case 3:job = "Game Artist -2D/3D "; a = 0; break;
			case 4:job = "UI/UX Designer "; a = 0; break;
			case 5:job = "Sound Engineer"; a = 0; break;
			case 6:job = "Narrative Designer "; a = 0; break;
			case 7:cout << "Enter the other job you want : ";  getline(cin, job); a = 0; break;
			default:sc(31); cout << "Your choice is wrong please Chooses again : "; a = 1;
			}sc(32);
		} while (a);
	}
	else if (Section == "Hardware & Technology Section ")
	{
		cout << "choose the Job of employee,s to " << b << " : \n";
		cout << "1.Electronics Engineer.  \n2.Operating Systems Engineer. \n3.AI Engineer. \n4.Hardware Technician.\n5.Others job.\n";
		cout << "Enter yor choice : ";
		do
		{
			cheek_int(choice);
			switch (choice)
			{
			case 1:job = "Electronics Engineer "; a = 0; break;
			case 2:job = "Operating Systems Engineer "; a = 0; break;
			case 3:job = "AI Engineer "; a = 0; break;
			case 4:job = "Hardware Technician "; a = 0; break;
			case 5:cout << "Enter the other job you want : ";  getline(cin, job); a = 0; break;
			default:sc(31); cout << "Your choice is wrong please Chooses again : "; a = 1;
			}sc(32);
		} while (a);
	}
	else if (Section == "News & Madia Section ")
	{
		cout << "choose the Job of employee,s to " << b << " : \n";
		cout << "1.Social Media Manager.  \n2.Content Writer. \n3.Tech Journalist. \n4.Photographer.\n5.Others job.\n";
		cout << "Enter yor choice : ";
		do
		{
			cheek_int(choice); 
			switch (choice)
			{
			case 1:job = "Social Media Manager "; a = 0; break;
			case 2:job = "Content Writer "; a = 0; break;
			case 3:job = "Tech Journalist "; a = 0; break;
			case 4:job = "Photographer "; a = 0; break;
			case 5:cout << "Enter the other job you want : ";  getline(cin, job); a = 0; break;
			default:sc(31); cout << "Your choice is wrong please Chooses again : "; a = 1;
			}sc(32);
		} while (a);
	}
	else if (Section == "General Services Section ")
	{
		cout << "choose the Job of employee,s to " << b << " : \n";
		cout << "1.Security Guards.  \n2.Secretary. \n3.Receptionis. \n4.Cleaning Staff.\n5.Company Driver.\n6.Maintenance Technician.\n7.Others job.\n";
		cout << "Enter yor choice : ";
		do
		{
			cheek_int(choice);
			switch (choice)
			{
			case 1:job = "Security Guards "; a = 0; break;
			case 2:job = "Secretary "; a = 0; break;
			case 3:job = "Receptionis "; a = 0; break;
			case 4:job = "Cleaning Staff "; a = 0; break;
			case 5:job = "Company Driver "; a = 0; break;
			case 6:job = "Maintenance Technician "; a = 0; break;
			case 7:cout << "Enter the other job you want : ";  getline(cin, job); a = 0; break;
			default:sc(31); cout << "Your choice is wrong please Chooses again : "; a = 1;
			}sc(32);
		} while (a);
	}
	else
	{
	 cout << "Enter the job of  employee,s to "<<b<<" : ";
     getline(cin, job);
	 cout << endl;
    }
	cout << "the Section job of the employee has been "<<b<<"ed ..\n";
	cout << "Press any key to continue...\n";
	_getch();
}
void Employees::set_Salary()
{
	cls(); sc(32);
	cout << "===================================================\n";
	cout << "Enter the Salary of the employee,s : $"; 
	do
	{
    cheek_float(Salary); cout << "\n";
	if (Salary > 0)break; sc(31);
	cout << "the Salary you entered is incorrect Please try again : ";
	} while (true); sc(32);
	cout << "the salary of the employee has been saved ..\n";
	cout << "Press any key to continue...\n";
	_getch();
			

}
void Employees::Display()
{
	 sc(32);
	cout << "======================================\n";
	cout << "---------Basic data employee  --------\n";
	cout << "======================================\n";
	cout << "---The name is    : " << get_name()<<".\n";
	cout << "---The ID is      : "<< get_id() << ".\n";
	cout << "---The age is     : " << get_age() << ".\n";
	cout << "---The gender is  : " << get_gender() << ".\n";
	cout << "---The Section is : " << get_Section() << ".\n";
	cout << "---The job is     : " << get_job() << ".\n"; 
	cout << "---The salary is  : $" << get_Salary() << "\n"; 
	cout << "======================================\n";
	get_contact();

}

int Employees::get_age()
{
	return age;
}
string Employees::get_gender()
{
	return gender;
}
void Employees::get_contact()
{
	cout << "The employeee,s contact information : \n";
	cout << "Phone number      : " << contact.phone_number << endl;
	cout << "Email of employee : " << contact.Email << endl;
	cout << "adress of employee: " << contact.address << endl;
}
string Employees::get_Section()
{
	return Section;
}
string Employees::get_job()
{
	return job;
}
float Employees::get_Salary()
{
	return Salary;
}
