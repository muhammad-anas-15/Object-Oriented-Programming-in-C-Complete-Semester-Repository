#include<iostream>
#include<string>
using namespace std;

class Boat
{
	protected:
		float boatlength;
	
	public:
	     Boat(float bl):boatlength(bl) {}	 
		 void swim(){
		 	cout<<"I am swimming"<<endl;
		 }
};
class Plane{
	protected:
		float maxAltitude;
	public:
		Plane(float maxA):maxAltitude(maxA){}
	    void fly(){
	    	cout<<"I am flyying"<<endl;
		}	
};
class Skimmer:protected Boat ,protected Plane{
	private:
		string name;
		int numPassengers;
	public:
		Skimmer(float bl ,float maxA, string n, int no_p):Boat(bl), Plane(maxA), name(n),numPassengers(no_p){} 

		void swimAndFly(){
			cout<<"Skimmer name: "<<name<<" Swim and fly "<<" Length: "<<boatlength<<" Maximum Altitude: "<<maxAltitude<<"ft"<<" Number of Passengers: "<<numPassengers<<endl;
			Boat::swim();
			Plane::fly();
		}
		
};
int main(){
	Skimmer S1(4.5 ,13000, "Hally", 800);
	S1.swimAndFly();
}