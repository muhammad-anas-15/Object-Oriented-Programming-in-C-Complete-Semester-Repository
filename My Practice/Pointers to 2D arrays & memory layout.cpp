#include <iostream>
using namespace std;

int main() {
    
    int array[3][3]={{5,4,3},{6,5,6},{5,4,0}};
    
//    cout<<"Addresses of first row: "<<endl;
//    cout<<array<<endl;//First array Oth index address.
//    cout<<array+1<<endl;//Second array Oth index address.
//    cout<<array+2<<endl;//Third array Oth index address.
//    cout<<"\n\n";
//    cout<<"All row addresses: "<<endl;
//    cout<<*(array)<<endl;//Address of 1st array.
//    cout<<*(array+1)<<endl;//Address of 2nd array.
//    cout<<*(array+2)<<endl;//Address of 3rd array.
//    cout<<"\n\n";
//    cout<<"All row 1st element value: "<<endl;
//    cout<<*(*(array))<<endl;//Element of 1st array.
//    cout<<*(*(array+1))<<endl;//Element of 2nd array.
//    cout<<*(*(array+2))<<endl;//Element of 3rd array.
//    cout<<"\n\n";
//    cout<<"Addresses of first row: "<<endl;
//    cout<<*(array+0)+0<<endl;
//    cout<<*(array+0)+1<<endl;
//    cout<<*(array+0)+2<<endl;
//    
//    cout<<"Elements of first row: "<<endl;
//    cout<<*(*(array+0)+0)<<endl;
//    cout<<*(*(array+0)+1)<<endl;
//    cout<<*(*(array+0)+2)<<endl;
//    cout<<"\n\n";
//    cout<<"Addresses of second row: "<<endl;
//    cout<<*(array+1)+0<<endl;
//    cout<<*(array+1)+1<<endl;
//    cout<<*(array+1)+2<<endl;
//    
//    cout<<"Elements of first row: "<<endl;
//    cout<<*(*(array+1)+0)<<endl;
//    cout<<*(*(array+1)+1)<<endl;
//    cout<<*(*(array+1)+2)<<endl;
//    cout<<"\n\n";
//    cout<<"Addresses of Third row: "<<endl;
//    cout<<*(array+2)+0<<endl;
//    cout<<*(array+2)+1<<endl;
//    cout<<*(array+2)+2<<endl;
//    
//    cout<<"Elements of Third row: "<<endl;
//    cout<<*(*(array+0)+0)<<endl;
//    cout<<*(*(array+1)+1)<<endl;
//    cout<<*(*(array+2)+2)<<endl;
    //
    int (*ptr1)[3];
    ptr1 = array;
    cout<<"Addresses of first row: "<<endl;
    cout<<*(ptr1+0)+0<<endl;
    cout<<*(ptr1+0)+1<<endl;
    cout<<*(ptr1+0)+2<<endl;
    
    cout<<"Elements of first row: "<<endl;
    cout<<*(*(ptr1+0)+0)<<endl;
    cout<<*(*(ptr1+0)+1)<<endl;
    cout<<*(*(ptr1+0)+2)<<endl;
    cout<<"\n\n";
    cout<<"Addresses of second row: "<<endl;
    cout<<*(ptr1+1)+0<<endl;
    cout<<*(ptr1+1)+1<<endl;
    cout<<*(ptr1+1)+2<<endl;
    
    cout<<"Elements of first row: "<<endl;
    cout<<*(*(ptr1+1)+0)<<endl;
    cout<<*(*(ptr1+1)+1)<<endl;
    cout<<*(*(ptr1+1)+2)<<endl;
    cout<<"\n\n";
    cout<<"Addresses of Third row: "<<endl;
    cout<<*(ptr1+2)+0<<endl;
    cout<<*(ptr1+2)+1<<endl;
    cout<<*(ptr1+2)+2<<endl;
    
    cout<<"Elements of Third row: "<<endl;
    cout<<*(*(ptr1+0)+0)<<endl;
    cout<<*(*(ptr1+1)+1)<<endl;
    cout<<*(*(ptr1+2)+2)<<endl;
    return 0;
}