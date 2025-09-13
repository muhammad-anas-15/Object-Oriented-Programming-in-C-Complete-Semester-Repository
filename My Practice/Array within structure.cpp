#include <iostream>
using namespace std;

struct Data{
    int array[4];
};
int main() {
    Data d;
    d.array[0]= 7;
    d.array[1]= 0;
    d.array[2]= 2;
    d.array[3]= 1;
    
    cout<<"Output is: "<<endl;
    cout<<d.array[0]<<endl;
    cout<<d.array[1]<<endl;
    cout<<d.array[2]<<endl;
    cout<<d.array[3]<<endl;
   cout<<"\n\n";
   
   for(int i=0; i<4; i++)
   {
       cout<<d.array[i]<<endl;
   }
    return 0;
}