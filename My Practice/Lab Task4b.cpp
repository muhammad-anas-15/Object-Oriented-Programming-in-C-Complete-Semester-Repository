#include <iostream>
#include<string>
using namespace std;

struct Employee // Structure Definition.
{
    string name; // string will store the Employee Name.
    
    // Variable will store the rating points out of 10 of employees.
    int communication_rating;
    int teamwork_rating;
    int problem_solving_rating;
};

void display_data(Employee Emp[], int no_of_employee); // Display Function Prototype.
void change_ratings(Employee Emp[], int no_of_employee);// Change Rating Function Prototype.
float calc_average_rating(Employee& Emp);// Average calculate Function Protoype.

int main() {
    int no_of_employee = 3;// Set no of employee to 3.
    
    // Defining name and rating points of Employees. 
    Employee Emp[no_of_employee] = {{"Ali", 5, 6, 2}, {"Anas", 9, 8, 1}, {"Basit", 7, 3, 5}};
    
    cout << "Initial Details of Employees" << endl;
    display_data(Emp, no_of_employee);// Function calling display data before any rating change
    
    cout << endl;
    change_ratings(Emp, no_of_employee);// Function calling change rating.
    
    cout << "\nDetail After Changing rating of Employees" << endl;
    display_data(Emp, no_of_employee);
    
    float average1 = calc_average_rating(Emp[0]);// Average rating of Employee 1.
    cout << "Average rating of Employee 1 [Ali] is : " << average1 << endl;
    
    float average2 = calc_average_rating(Emp[1]);// Average rating of Employee 2.
    cout << "Average rating of Employee 2 [Anas] is : " << average2 << endl;
    
    float average3 = calc_average_rating(Emp[2]);// Average rating of Employee 3.
    cout << "Average rating of Employee 3 [Basit] is: " << average3 << endl;
    
    return 0;
}

void display_data(Employee Emp[], int no_of_employee) 
{
    for (int i = 0; i < no_of_employee;i++) //Loop will iterate till no of employees.
	{
        cout << "Employee Name: " << Emp[i].name << endl; // display name.
        cout << "Employee communication_rating: " << Emp[i].communication_rating << endl;// display communication points.
        cout << "Employee teamwork_rating: " << Emp[i].teamwork_rating << endl;// display teamwork points.
        cout << "Employee problem_solving_rating: " << Emp[i].problem_solving_rating << endl;// display problemsolving.
        cout << endl;
    }
}

void change_ratings(Employee Emp[], int no_of_employee) 
{
    string name;
    cout << "Enter Name of Employee whose rating is to change: "<<endl;//Prompt user to enter name of employee whose rating is to change. 
    getline(cin, name);

    for (int i = 0; i < no_of_employee;i++) 
	{
        if (Emp[i].name == name) //Condition is true if enter name is equal to employee name.
		{
            int aspect;
            //Ask you user to enter aspect which is to be changed.
            cout << "Enter aspect you want to change:\n1. Communication\n2. Teamwork\n3. Problem Solving" << endl;
            cin >> aspect;

            switch (aspect) //User enter aspect
			{
                case 1: // if user enter 1
                    cout << "Enter new communication rating between (1-10): ";// Ask user to enter new communication rating.
                    cin >> Emp[i].communication_rating;
                    break;
                case 2:
                    cout << "Enter new teamwork rating between (1-10): ";// Ask user to enter new teamwork rating.
                    cin >> Emp[i].teamwork_rating;
                    break;
                case 3:
                    cout << "Enter new problem-solving rating between (1-10): ";// Ask user to enter new problem-solving rating.
                    cin >> Emp[i].problem_solving_rating;
                    break;
                default:// if user enter other than (1-3)
                    cout << "Invalid Rating!";
            }
            return;
        }
    }

    cout << "Employee not found!" << endl;
}

float calc_average_rating(Employee& Emp)
 {
 	// return average rrating of all aspect of user.
    return (Emp.communication_rating + Emp.teamwork_rating + Emp.problem_solving_rating) / 3.0;
    
}