#include <iostream>
using namespace std;
#include<string>
int main() {
    
    string str;
    char temp;
    cout<<"Enter string: ";
    getline(cin,str);
    int count =str.length();
    int i=0;
    while(i < count/2)
    {
        temp = str[i];
        str[i]= str[count-1-i];
        str[count-1-i] = temp;
        i++;
    }
    cout<<"reverse string is: "<<str;
    
    return 0;
}
//#include <iostream>
//using namespace std;
//#include<string.h>
//
//int main() {
//    char str[] ="Hello World where is this";
//    int length = strlen(str);
//    
//    for(int i=length-1; i>=0 ;i--)
//    {
//        cout<<str[i];
//    }
//
//    return 0;
//}