#include<iostream>
using namespace std;

class Date{
	private:
		int day,month,year;
	public:
		Date():day(0),month(0),year(9){}
	    Date(int d, int m ,int y):day(d),month(m),year(y){}
			
		Date operator+(Date const  &obj)
		{
			Date D5;
			D5.day = day + obj.day;
			D5.month = month + obj.month;
			D5.year = year + obj.year;
			
			return D5;
		}
		Date operator -(Date const &obj){
			Date D5;
			D5.day = day - obj.day;
			D5.month = month - obj.month;
			D5.year = year - obj.year;
			return D5;
		}	
		void display(){
			cout<<day<<","<<month<<","<<year<<endl;
		}
};
int main()
{
	 Date D1(20,3,1998);
	 Date D2(4,2,2004);
	 Date D3 = D1+D2;
	 D3.display();
	 Date D4 = D1-D2;
	 D4.display();
	 
	
}

