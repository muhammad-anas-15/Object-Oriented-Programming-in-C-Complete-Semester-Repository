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
    Time T1;
    Time T2(4,3,2);
    Time T3(0,6,7);
    return 0;
}