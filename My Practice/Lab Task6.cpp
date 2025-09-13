#include<iostream>
#include<string>
using namespace std;

class Student  //Definition of student class. 
{
	string name; // String will store each student name.
	int studentID ;
	string courses[3]; //Array of Courses
	static int total_students; //Track of total no of students
	
    public:

		Student():name(""),studentID(0){} //Default Constructor
		
		Student(string n, int i, string courses[3]) :name(n),studentID(i)//Parmetrized Constructor initializing private data members.
		{
			for(int j = 0; j < 3; ++j) //Loop for copying array of courses.
			{
                this->courses[j] = courses[j];
        }
			total_students++;//Get record of First student and increment in value.
		}
		

		void Display_Details() const //Function to Display details of each student.
		{
			cout<<"Name: "<<name<<endl;
			cout<<"ID: "<<studentID<<endl;
			cout<<"Courses: \n";
			for(int i=0 ;i<3; i++)
			{
				cout<<courses[i]<<endl;
			}
		}
		
		static int getTotalStudents() //static function will return static variable.
		{
			return total_students;
		}
};

int Student::total_students = 0;// Initialize static value to zero.
		
int main()
{
	int no_of_students;
	string nam;
	int iD;
	string courses[3];
	
	cout<<"Enter number of students: "; //Prompt user to enter number of students.
	cin>>no_of_students;
		
	
	Student *S1= new Student[no_of_students];  //Dynamically allocating array of objects.
	
	for (int i = 0; i < no_of_students; i++) //Loop for detail of each student.
	{
        cout << "Enter Student " << i + 1 << endl;
        cout << "Name:";
        cin.ignore();   //clears any remaining characters in the input buffer
        getline(cin, nam);
        cout << "Unique ID: ";
        cin >> iD;
        cin.ignore(); //clear any remaining characters in the input buffer.



        for (int j = 0; j < 3; j++) //Loop for array of courses.
		{
            cout << "Enter course " << j + 1 << endl;
            getline(cin, courses[j]);
        }

        S1[i] = Student(nam, iD, courses); //store all values to array of objects.
        cout << "\n\n";
    }
	cout<<"All Students Details: "<<endl;
	for(int i=0; i<no_of_students; i++)
	{
		
		S1[i].Display_Details();
		cout<<"\n";
	}
		cout << "Total number of students: " << Student::getTotalStudents() << endl;
	delete[]S1; //Delete dynamically allocated array of object.
	
	return 0;

}