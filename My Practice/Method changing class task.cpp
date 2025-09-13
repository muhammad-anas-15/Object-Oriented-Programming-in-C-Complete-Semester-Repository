#include<iostream>
using namespace std;

class Time{
	private:
		int hours;
		int minutes;
		int seconds;
	public:
	   	Time& sethour(int hours){
	   		this->hours = hours;
	   		return *this;
		   }
		   
		Time& setminutes(int minutes){
	   		this->minutes = minutes;
	   		return *this;
		   }   
		   
		Time& setseconds(int seconds){
	   		this->seconds = seconds;
	   		return *this;
		   }   
		void display(){
			cout<<"Time is: "<<hours<<":"<<minutes<<":"<<seconds<<endl;
		}   
};

int main(){
	Time T1;
	T1.sethour(4).setminutes(34).setseconds(29).display();
}