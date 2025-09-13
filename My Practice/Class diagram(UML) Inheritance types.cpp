#include<iostream>
#include<string>
using namespace std;

class Employee{
	private:
		string empname;
		int empnumber;
		
	public:	
	   
	    Employee(string eN, int eNum):empname(eN),empnumber(eNum){}
	    
	    void getData(string eN, int eNum){
	    	empname = eN;
	    	empnumber = eNum;
		}
		void putData(){
			cout<<"Employee :\n";
			cout<<"Name: "<<empname<<endl;
			cout<<"Number: "<<empnumber<<endl;
		}
};
class Manager: public Employee{
	private:
		char title;
		double club_dues;
	public:
	
	     Manager(string eN, int eNum, char t, double cd):Employee(eN,eNum),	title(t),club_dues(cd){}
	     
	     void getData(char t, double cd){
	     	
	     	title = t;
	     	club_dues = cd;
		 }
		 void putData(){
		 	Employee::putData();
		 	cout<<"Title: "<<title<<endl;
		 	cout<<"Club Dues: "<<club_dues<<endl;
		 }
};
class Scientist: public Employee{
	private:
		int publications;
	public:
	   Scientist(string eN, int eNum, int p):Employee(eN,eNum), publications(p){}
	   
	   void getData(int p){
	   	    publications = p;
	   }	
	   void putData(){	
	        Employee::putData();
	        cout<<"Publications :"<<publications<<endl;
	   }
};
class Programmer: public Scientist{
	private:
		double salary;
		string expertise;
	public:
	   Programmer(string eN, int eNum, int p, double s, string ex):Scientist(eN,eNum,p),salary(s),expertise(ex){}
	    	
	   void getData(double s, string ex){
	   	     salary = s;
	   	     expertise = ex; 
	   } 	
	   void putData(){
	   	Employee::putData();
	   	Scientist::putData();
	   	cout<<"Salary :"<<salary<<endl;
	   	cout<<"Expertise :"<<expertise<<endl;
	   }
};
int main(){
	Manager M1("Ali",456,'A',3000);
	M1.putData();
	cout<<"\n\n";
	
	Scientist S1("Haris",786,350);
	S1.putData();
	cout<<"\n\n";
	
	Programmer P1("Anas",613,4,20000,"C++");
	P1.putData();
}