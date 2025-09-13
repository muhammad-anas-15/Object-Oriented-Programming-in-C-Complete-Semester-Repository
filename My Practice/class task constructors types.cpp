#include<iostream>
using namespace std;

class Time{
	private:
		int seconds;
		int minutes;
		int hours;
	public:
		Time()
		{
			seconds = 0;
			minutes = 0;
			hours = 0;
		}
		void input(int x, int y, int z)
		{
			seconds =x;
			minutes=y;
			hours =z;
		}
		void dispaly()
		{
			cout<<"Time is :"<<hours<<":"<<minutes<<":"<<seconds<<endl;
		}
};

 int main()
 {
 	Time noon,midnight;
 	noon.input(00,45,12);
 	cout<<"Noon time: "<<endl;
 	noon.dispaly();
 	midnight.input(03,30,2);
 	cout<<"Midnight time: "<<endl;
 	midnight.dispaly();
 }