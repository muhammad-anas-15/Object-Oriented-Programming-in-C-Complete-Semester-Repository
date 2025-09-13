#include <iostream>
using namespace std;

int main() {
    
    int a=9;
    void* ptr;
    ptr =&a;
    
//    cout<<*ptr;// error
//    cout<<*(*ptr);//error
    cout<<*(int *)ptr;// 9
    
    return 0;
}