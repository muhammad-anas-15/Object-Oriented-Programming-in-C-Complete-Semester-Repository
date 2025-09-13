#include <iostream>
#include <string>
using namespace std;

class Date_Of_Birth 
{
private:
    int day;
    int month;
    int year;

public:
    Date_Of_Birth(int d, int m, int y) : day(d), month(m), year(y) {}
    
    void display() const {
        cout << "Date of Birth: " << day << "-" << month << "-" << year << endl;
    }
    
    int getMonth() const {
        return month;
    }
};

class Contact {
private:
    string name;
    double phone_number;
    string email;
    static int total_no_of_contacts;  
    Date_Of_Birth dob; 

public:
    Contact() : name(""), phone_number(0), email(""), dob(0,0,0) {} //default constructor

    Contact(string n, double pn, string e, const Date_Of_Birth& d) : name(n), phone_number(pn), email(e), dob(d)
	 {
        total_no_of_contacts++;
    }

    void display() const 
	{
        cout << "Name: " << name << endl;
        cout << "Email: " << email << endl;
        dob.display();
        cout << "Phone Number: " << phone_number << endl << endl;
    }

    static int totalcontacts() 
	{
        return total_no_of_contacts;
    }

    string getName() const 
	{
        return name;
    }
    
    const Date_Of_Birth& getDOB() const 
	{
        return dob;
    }
};

int Contact::total_no_of_contacts = 0;

class Contact_Book 
{
    public:
    void print_Birthdays_month(int month, const Contact* contacts, int numContacts) 
	{
        cout << "Contacts with birthdays in month " << month << ":" << endl;
        
        for (int i = 0; i < numContacts; i++) 
		{
            if (contacts[i].getDOB().getMonth() == month) 
			{
                cout << contacts[i].getName() << endl;
            }
        }
    }
};

int main() {
    int numContacts;
    string name;
    string email;
    double phoneNumber;
    int day, month, year;

    cout << "Enter number of contacts you want to store: ";
    cin >> numContacts;

    Contact* C1 = new Contact[numContacts];  

    for (int i = 0; i < numContacts; i++) {
        cout << "Enter Contact " << i + 1 << endl;
        cout << "Name: ";
        cin >> name;
        
        cout << "Email: ";
        cin.ignore(); 
        
        getline(cin, email);
        
        cout << "Enter Phone Number: ";
        cin >> phoneNumber;
        
        cout << "Enter Date of Birth: " << endl;
        cout << "Day: ";
        cin >> day;
        
        cout << "Month: ";
        cin >> month;
        
        cout << "Year: ";
        cin >> year;

        C1[i] = Contact(name, phoneNumber, email, Date_Of_Birth(day, month, year));
    }
    cout<<"\n";
    cout << "Total Number of Contacts are: " << Contact::totalcontacts() << endl;
    cout<<"\n\n";
    for (int i = 0; i < numContacts; i++) {
        C1[i].display();
    }

    int Month;
    cout << "Enter a month (1-12) to find birthdays: ";
    cin >> Month;

    Contact_Book B1; 
    
    B1.print_Birthdays_month(Month, C1, numContacts);

    delete[] C1; 

    return 0;
}
