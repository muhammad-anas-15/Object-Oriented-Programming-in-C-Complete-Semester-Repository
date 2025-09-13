#include <iostream>
using namespace std;

int main() {
    
    int array[5]={6,5,4,3,2};
    int *ptr = array;
    
    cout<<"Addresses :"<<endl;
    cout<<ptr<<endl;
    cout<<ptr+1<<endl;
    cout<<ptr+2<<endl;
    cout<<ptr+3<<endl;
    cout<<ptr+4<<endl;
    
    cout<<"Elements :"<<endl;
    cout<<*ptr<<endl;
    cout<<*(ptr+1)<<" "<<*ptr+1 <<endl;
    cout<<*(ptr+2)<<endl;
    cout<<*(ptr+3)<<endl;
    cout<<*(ptr+4)<<endl;
    cout<<"\n\n";
    cout<<"Pointer point to whole length of array: "<<endl;
    int arr[6]={6,7,8,9,0,3};
    int (*ptr1)[6] = &arr;
    cout<<"Addresses :"<<endl;
    cout<<*ptr1<<endl;
    cout<<*(ptr1+1)<<endl;
    cout<<*(ptr1+2)<<endl;
    cout<<*(ptr1+3)<<endl;
    cout<<*(ptr1+4)<<endl;
    cout<<*(ptr1+5)<<endl;
    
    cout<<"Elements :"<<endl;
    cout<<*(*ptr1)<<endl;
    cout<<*(*ptr1+1)<<endl;
    cout<<*(*ptr1+2)<<endl;
    cout<<*(*ptr1+3)<<endl;
    cout<<*(*ptr1+4)<<endl;
    cout<<*(*ptr1+5)<<endl;

    return 0;
}