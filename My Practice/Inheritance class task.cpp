#include<iostream>
#include<string>
using namespace std;

class Student{
	private:
		string name;
		int age;
		int roll_no;
		float CGPA;	
	public:	
	    Student():name(""),age(0),roll_no(0),CGPA(0.0){}
	    Student(string n, int a, int r_no, float Cgpa){}
	    
	    string getname()const{
	    	return name;
		}
	    void show_CGPA() {
	    	cout<<CGPA<<endl;
		}
};	

class UG_Student:public Student{
	private:
		string UG_Title;
		string Supervioser_name;
	public:
		UG_Student(string n, int a, int r_no, float Cgpa, string title, string S_name):Student(n,a,r_no,Cgpa),UG_Title(title),Supervioser_name(S_name){
		}
	    void show_Title(){
	    	cout<<UG_Title<<endl;
	    	//cout<<getname()<<endl;
		}	
};
class PG_Student:public Student{
	private:
		string Thesistitle;
		string FYP_supervisorname;
	public:
		PG_Student(string n, int a, int r_no, float Cgpa, string tt, string fs):Student(n,a,r_no,Cgpa),Thesistitle(tt),FYP_supervisorname(fs){
		}
	    void showthesistitle(){
	    	cout<<Thesistitle<<endl;
		}	
};

int main(){
	UG_Student U1("Anas",20,0613,2.7,"Jounier","Bilal Khan");
	U1.show_Title();
	PG_Student P1("Faseeh",20,690,0.83,"Defaultor","Haroon Zafar");
	P1.showthesistitle();
	return 0;
}