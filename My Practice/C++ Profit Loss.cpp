#include<iostream>
using namespace std;

int main()
{
   int SP,CP;
   cout<<"Enter Selling Price:";
   cin>>SP;
   cout<<"Enter Cost Price:";
   cin>>CP;
   
   if(SP>CP)
   {
       cout<<"Profit is "<<SP-CP;
   }
   else if(SP<CP)
   {
      cout<<"Lost is "<<CP-SP;   
   }
    else
   {
      cout<<"No Profit no loss";   
   }
    return 0;
    
}