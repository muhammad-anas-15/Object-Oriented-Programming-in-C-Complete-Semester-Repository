#include<iostream>
using namespace std;
#include<string>
int main()
{
    string a = "if";
    string alphabet;
    string enter ;
    cout<<"Enter String: ";
    cin>>enter;
    
    if(enter == "if else")
    {
        cout<<enter<<endl;
    }
    else
    {
        alphabet = a + enter;
        cout<<alphabet<<endl;
    }
    return 0;
}