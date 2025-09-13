#include<iostream>
using namespace std;

int main()
{
    int num,multiply=1;
    cout<<"Enter number:";
    cin>>num;
    
    for(int i=num; i>=1; i--)
    {
        if(i==0)
        {
            return 0;
        }
        multiply*=i;
        
    }
   cout<<multiply<<endl;
    return 0;
}