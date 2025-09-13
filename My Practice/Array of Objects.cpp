#include <iostream>
using namespace std;

class Time{
    private:
       int day;
       int month;
       int year;
    
    public:
    Time(int d, int m, int y);
};
Time::Time(int d=0, int m=0, int y=0)
    {
        day = d;
        month = m;
        year = y;
        
        cout<<day<<" "<<month<<" "<<year<<endl;
    }
 
int main() {
    Time T1[3]={
        Time(7,8,9),
        Time(7,2,0),
        Time(3,1,2)
    };
    return 0;
}