#include<iostream>
using namespace std;

int main()
{
   int a,b,c;
   cout<<"Enter 3 sides: ";
   cin>>a;
   cin>>b;
   cin>>c;
   
   if ((a+b)>c and (a+c)>b and (b+c)>a)
   {
       cout<<"These are sides of Triangle";
   }
   else
   {
       cout<<"These are not sides of Triangle";
   }
}