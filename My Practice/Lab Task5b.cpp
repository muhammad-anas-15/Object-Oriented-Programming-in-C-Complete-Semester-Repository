#include<iostream>
#include<string>
using namespace std;

class Employee // Employee class definition 
{
	// Employee attributes
	private:
	int unique_Id;
	string name;
	string job_title;
	int no_of_hours;
	
	public:
		Employee():unique_Id(0),name(""),job_title(""),no_of_hours(0){}// Default constructor
		// Parametrized constructor using memeber initializing list to initialze values to private data members.
		Employee(int u, string n ,string j, int h):unique_Id(u),name(n),job_title(j),no_of_hours(h){}
		
		int Get_ID() const // Getter Function for Unique ID.
		{
			return unique_Id;
		}
		void Set_ID(int id) // Setter Function for Unique ID.
		{
			unique_Id = id;
		}
		
		string Get_name() const// Getter Function for Name.
		{
			return name;
		}
		void Set_name(string n) {
			name = n;
		}
		
		string Get_job_title() const// Getter Function for Job Title.
		{
			return job_title;
		}
		void Set_job_title(string j) 
		{
			job_title = j;
		}
		
		int Get_no_of_hours() const// Getter Function for no_of_hours.
		{
			return no_of_hours;
		}
		void Set_no_of_hours(int h) {
			no_of_hours = h;
		}
		
		
	float calculate_salary() const // Member funcion to calculate salary.
	{
	  const	float rate_per_hour = 1000;// initialze rate_per_hour
			float salary = 0;
			
			if(no_of_hours <= 40)// condition for checking no of hours
			{
				salary = no_of_hours * rate_per_hour;// if no of hours <= 40 then multiply rate_per_hour with no of hours.
			}
			else //if no of hours > 40
			{
				float overtime = no_of_hours - 40 ;// first calculate overtime by subtracting time from 40.
				salary =  40 * rate_per_hour + (overtime  * 2 * rate_per_hour);//calculate salary
			}
			
		return salary;// return salary.
		
	}

		void Details() const// Member funcion for Employee Details.
		 {
			cout<<"Employee Details: \n";
			cout<<"Unique ID: "<<unique_Id<<endl;
			cout<<"Name: "<<name<<endl;
			cout<<"Job Title: "<<job_title<<endl;
			cout<<"No of Hours: "<<no_of_hours<<endl;
			cout <<"Salary: " <<calculate_salary() << endl;
		}
		
};

int main()
{
	int no_of_employees;
	cout<<"Enter no of Employees: ";// Prompt user to enter no of employees.
	cin>>no_of_employees;
	Employee E[no_of_employees];//Store them in array.
	
	int Unique_ID;
	string Name;
	string Job_Title;
	int no_of_Hours;
	
	for(int i=0; i<no_of_employees; i++)// prompt user to enter employee details.
	{
		cout<<"Enter Employee "<<i+1<<endl;
		cout<<"Unique ID: ";
		cin>>Unique_ID;
		
		cout<<"Name: ";
		cin.ignore();
		getline(cin,Name);
		
		cout<<"Job Title: ";
		cin.ignore();
		getline(cin,Job_Title);
		
		cout<<"Number of Hours working per week: ";
		cin>>no_of_Hours;
		
		E[i] = Employee(Unique_ID,Name,Job_Title,no_of_Hours);//Parametrized connstructor.
		cout<<"\n";
	}
	cout<<"\n\n";
	
	for (int i = 0; i < no_of_employees; i++) 
	{
        E[i].Details();//calling Display function.
        cout << "\n";
    }
	return 0;
}