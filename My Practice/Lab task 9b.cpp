/*
ignore buffer after string input:
          getline(cin>>ws,string_name) 
*/
#include<iostream>
using namespace std;

class Contact
  {	
	private:
		string name;
		int Unique_ID;
		double phone_number;
		string address;
		
	public:
	  	Contact(string n, int u_id, double pn, string a){
	  		    name = n;
	  		    Unique_ID = u_id ;
				phone_number = pn;
				address = a;
		  }
		  void display(){
		  	cout<<"Contact Details:"<<endl;
		  	cout<<"Name: "<<name<<endl;
		  	cout<<"Unique ID: "<<Unique_ID<<endl;
		  	cout<<"Phone number: "<<phone_number<<endl;
		  	cout<<"Address: "<<address<<endl;
		  }
};
class Personal_contact: public Contact{
	private:
		string email;
	
	public:
	      Personal_contact(string n, int u_id, double pn, string a ,string e):Contact(n,u_id,pn,a),	email(e){}
	      void display(){
	      	Contact::display();
	      	cout<<"Email: "<<email<<endl;
		  }
};

int main(){
    	Personal_contact P1("abc", 123, 736764833, "XYZ", "nmnchj@7868gmail.com");
    	P1.display();
}
