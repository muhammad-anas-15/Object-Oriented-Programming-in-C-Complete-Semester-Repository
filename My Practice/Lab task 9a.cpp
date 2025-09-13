#include<iostream>
#include<string>
using namespace std;

class Animal
{
	public:
		string name;
		int age;
		
		Animal(string n, int a):name(n), age(a){}
		void speak(){}
};
class Bird:private Animal
{
	private:
		float winglength;
		string sound;
	public:
	       Bird(string n, int a, float wl, string s):Animal(n,a),winglength(wl), sound(s){}
	       void speak(){
	         cout<<"Name: "<<name<<endl;
			 cout<<"Age: "<<age<<endl;
	       	 cout<<"Animal type: Bird"<<endl;
	       	 cout<<"Wing length: "<<winglength<<endl;
	       	 cout<<"Sound: "<<sound<<endl;
	       	 cout<<"I can sing"<<endl;
		   }
};
class Reptile:private Animal{
	private:
		string habitat;
	    string sound;
	public:
	       Reptile(string n, int a, string h, string s):Animal(n,a),habitat(h), sound(s){}
		   void speak(){
		   	 cout<<"Name: "<<name<<endl;
			 cout<<"Age: "<<age<<endl;
	       	 cout<<"Animal type: Reptile"<<endl;
	       	 cout<<"Habitat: "<<habitat<<endl;
	       	 cout<<"Sound: "<<sound<<endl;
	       	 cout<<"I can creep"<<endl;
		   }	
};

 int main(){
    	Bird B1("Eagle", 3, 7.8, "Peal Call");
    	B1.speak();
    	cout<<"\n\n";
    	Reptile R1("Crocodile",6,"Water", "grunt, growl, and hiss");
    	R1.speak();
    	return 0;
 }