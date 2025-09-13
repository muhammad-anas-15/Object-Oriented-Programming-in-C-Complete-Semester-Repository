#include<iostream>
using namespace std;

int main()
{
   float Length,width,area,perimeter;
   cout<<"Enter Length of Rectangle:";
   cin>>Length;
   cout<<"Enter Width of Rectangle:";
   cin>>width;
   
   area = Length*width;
   perimeter = 2*(Length+width);
   
   if(area>perimeter)
   {
       cout<<"Area is Greater which is equal to "<<area<<endl;
   }
   else if(area<perimeter)
   {
      cout<<"Perimeter is Greater which is equal to "<<perimeter<<endl;   
   }
    else
   {
      cout<<"Both are Equal";   
   }
    return 0;
    
}