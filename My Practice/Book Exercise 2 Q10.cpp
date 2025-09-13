#include <iostream>

using namespace std;

int main()
{

    float shillingInPound = 20.0f; //number of shillings in a pound...
    float penceInPound = 240.0f;   //number of pence in a pound...(20*12 = 240)
    
    float pounds = 0, shillings = 0, pence = 0;  //for input
    
    cout << "\n\nEnter Pounds: ";
    cin  >> pounds;
    cout << "\nEnter Shillings: ";
    cin  >> shillings;
    cout << "\nEnter pence: ";
    cin  >> pence;
    
    pounds += (shillings/shillingInPound) + (pence/penceInPound);
    
    char poundSign = 156;
    
    cout << "\nDecimal pounds = £" << pounds << endl;
    
    return 0;

}