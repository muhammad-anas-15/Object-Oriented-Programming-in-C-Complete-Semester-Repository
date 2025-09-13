#include <iostream>
using namespace std;

enum week { Sunday, Monday, Tuesday, Wednesday, Thursday, Friday, Saturday };

//we can assign value to the members inside enum if first value is 10 then next will be 11 and so on.
//enum week { Sunday=10, Monday, Tuesday, Wednesday, Thursday, Friday, Saturday };//next Monday will be 11.

int main()
{
    week today;
    today = Sunday;//store in the form of integer and it points to index[0].
    cout << "Day " << today+1<<endl;
	cout << "Day " << today+2<<endl;
	cout << "Day " << today+3<<endl;
	cout << "Day " << today+4<<endl;
    
    return 0;
}