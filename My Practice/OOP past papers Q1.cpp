#include<iostream>
#include<string>
using namespace std;

class Employee
{
    private:
        string name;
        int id;
        double salary;
        string designation;
    public:
        Employee(): name(" "), id(0), salary(0.0), designation("") {}
        Employee(string name, int id, double salary, string designation) : name(name), id(id), salary(salary), designation(designation) {} 
        virtual void details() = 0; // Pure virtual function for details
        virtual float get_performance() = 0; // Pure virtual function for performance
        virtual void display_performance()=0;
};

class Manager: public Employee
{
    private:
        int team_size;
        float bonus;
    public:
        Manager(string name, int id, double salary, string designation, int team_size, float bonus)
            : Employee(name, id, salary, designation), team_size(team_size), bonus(bonus) {}
        
        void details() override {
            // Implementation for Manager details
        }
        
        float get_performance() override
        {
            // Implementation for Manager performance
            float Attendence, Punctuality, Quality_of_Work, Timeliness_of_Work, Communication_skills;
            
            cout << "Enter your Attendance Percentage: ";
            cin >> Attendence;
            cout << "Enter your Punctuality Percentage: ";
            cin >> Punctuality;
            cout << "Enter your Quality of Work Percentage: ";
            cin >> Quality_of_Work;
            cout << "Enter your Timeliness of Work Percentage: ";
            cin >> Timeliness_of_Work;
            cout << "Enter your Communication Skills Percentage: ";
            cin >> Communication_skills;
            
            float total_percentage = Attendence + Punctuality + Quality_of_Work + Timeliness_of_Work + Communication_skills;
            return total_percentage / 5; // Averaging the percentages
        }

        void display_performance() override
        {
            // Implementation for displaying Manager performance
            float performance = get_performance();
            if (performance >= 90 && performance <= 100)
            {
                cout << "A" << endl;
            }
            else if (performance >= 80 && performance < 90)
            {
                cout << "B" << endl;
            }
            else if (performance >= 70 && performance < 80)
            {
                cout << "C" << endl;
            }
            else if (performance >= 60 && performance < 70)
            {
                cout << "D" << endl;
            }
            else if (performance < 60)
            {
                cout << "F" << endl;
            }
            else
            {
                cout << "Invalid" << endl;
            }
        }
};

class Developer: public Employee
{
    private:
        string Programming_languages;
        float experience_years;
    public:
        Developer(string name, int id, double salary, string designation, string Programming_languages, float experience_years)
            : Employee(name, id, salary, designation), Programming_languages(Programming_languages), experience_years(experience_years) {}

        void details() override {
            // Implementation for Developer details
        }
        
        float get_performance() override
        {
            float Attendence, Punctuality, Quality_of_Work, Timeliness_of_Work, Communication_skills;
            
            cout << "Enter your Attendance Percentage: ";
            cin >> Attendence;
            cout << "Enter your Punctuality Percentage: ";
            cin >> Punctuality;
            cout << "Enter your Quality of Work Percentage: ";
            cin >> Quality_of_Work;
            cout << "Enter your Timeliness of Work Percentage: ";
            cin >> Timeliness_of_Work;
            cout << "Enter your Communication Skills Percentage: ";
            cin >> Communication_skills;
            
            float total_percentage = Attendence + Punctuality + Quality_of_Work + Timeliness_of_Work + Communication_skills;
            return total_percentage / 5; // Averaging the percentages
        }

        void display_performance() override
        {
            float performance = get_performance();
            if (performance >= 90 && performance <= 100)
            {
                cout << "A" << endl;
            }
            else if (performance >= 80 && performance < 90)
            {
                cout << "B" << endl;
            }
            else if (performance >= 70 && performance < 80)
            {
                cout << "C" << endl;
            }
            else if (performance >= 60 && performance < 70)
            {
                cout << "D" << endl;
            }
            else if (performance < 60)
            {
                cout << "F" << endl;
            }
            else
            {
                cout << "Invalid" << endl;
            }
        }

};

int main()
{
    Employee *p;
    Manager M1("Ali", 123, 400, "HR", 5, 700);
    p = &M1;
    cout << "Manager details:" << endl;
    p->display_performance();
    
    Developer D1("Ali", 123, 400, "HR", "OOP", 5);
    p = &D1;
    cout << "Developer details:" << endl;
    p->display_performance();
    return 0;
}