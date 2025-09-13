#include<iostream>
using namespace std;


class Rectangle {

                public:
                Rectangle(int w=5,int l=10) // Parametrized Constructor.
                 {
                    width=w,length=l; 
                    cout<<"Rectangle width = "<<width<<" length = "<<length<<endl;
					}// setting values.

                ~Rectangle() {// Destructor called
                 cout<<"Rectangle object being destroyed: "<<endl;}

                 private:
                     int width;
                     int length;
                 };

                int main() 
                 {
				 
                  Rectangle *rec[3];
                  
                  for(int i=0;i<3;i++)  
                  {
                    rec[i] = new Rectangle(2,5);//invoking constructr for each obj.
                  }
                  
                    cout<<"Enough Rectangles, now going to out of scope: "<<endl;
                    
                    
                    for(int i=0;i<3;i++){
					
                    delete rec[i];//destructors for the dynamically allocated objects called here automatically.
                          }
                    return 0;
                }