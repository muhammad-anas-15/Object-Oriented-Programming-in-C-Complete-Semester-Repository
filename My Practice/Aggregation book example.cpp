#include<iostream>
using namespace std;

class employee{
	private:
		string name;
		double phone_number;
	public:
	    employee(string n, double pn): name(n),phone_number(pn){}
	    void display(){
	    	cout<<"Name: "<<name<<endl;
	    	cout<<"Phone number: "<<phone_number<<endl;
		}
				
};
class student{
	private:
		string school;
		string degree;
	public:
	    student(string sc ,string d):school(sc),degree(d){}
	    void display(){
	    	cout<<"School: "<<school<<endl;
	    	cout<<"Degreee: "<<degree<<endl;
	    	
		}
			
};
class manager{
	private:
		string title;
		double dues;
		employee *e;
		student *s;
	public:
	    manager(string t, double d, employee *E, student *S):title(t), dues(d), e(E),s(S){}	
	    void display(){
	    e->display();
	    s->display();
	    cout<<"Title: "<<title<<endl;
	    cout<<"Dues: "<<dues<<endl;
	}
};
class scientist{
	private:
		int publication;
		employee *em;
		student *st;
	public:
	    scientist(int p, employee *E, student *S):publication(p), em(E),st(S){}
		void display(){
			em->display();
			st->display();
			cout<<"Publications: "<<publication<<endl;
		}
};
class laborer{
	private:
		employee *emp;
	public:
	    laborer(employee *ep):emp(ep){}
		void display(){
			emp->display();
		}	
		
};
int main(){
	employee E1("Bilal", 87654321);
	student S1("Islamia College Peshawer", "BS-CS");
	
	manager M1("Lecturer", 80000, &E1 ,&S1);
	M1.display();
	
	scientist s1(500, &E1, &S1);
	S1.display();
	
	laborer L1(&E1);
	L1.display();
}