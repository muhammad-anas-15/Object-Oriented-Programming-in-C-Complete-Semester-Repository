#include<iostream>
using namespace std;

class Rectangle {
              public:
              Rectangle(int w=5,int l=10){
              width=w; length=l; 
              cout<<"Rectangle width = "<<width<<" length = "<<length<<endl;
                }
          
              ~Rectangle() {
               cout<<"Rectangle object being destroyed: "<<endl;

        }
              private:
                int width;
                int length;
           };
           
int main() {

    Rectangle r1;
    Rectangle r2(2,40);
    Rectangle r3(3,60);
             //Destructors for objects are implicitly called here.
    }
