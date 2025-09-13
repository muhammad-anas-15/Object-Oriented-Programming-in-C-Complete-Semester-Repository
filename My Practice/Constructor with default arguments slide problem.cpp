#include <iostream>
using namespace std;

class Time{
    private:
      int day;
      int month;
      int year;
    
    public:
    Time():day(0), month(0),year(0){}
    Time(int d, int m, int y){
    	  day = d;
          month = m;
          year = y;
	}
	   void display(){
	   	   cout<<day<<" "<<month<<" "<<year<<endl;
	   }
};
//Time::Time(int d=0, int m=0, int y=0)
//    {
//        day = d;
//        month = m;
//        year = y;
//        
//        cout<<day<<" "<<month<<" "<<year;
//    }
 
int main() {
    Time T1;
    T1.display();
    Time T2(5,3,2006);
    T2.display();
    return 0;
}