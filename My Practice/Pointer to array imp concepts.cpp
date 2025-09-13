/*
The pointer that hold address of whole array element, if we apply Pointer Arithmetic on that array: 
             e.g: 
                int (*ptr)[5] = &array;
                ptr + 1 = next array because it hold all array and on adding 1 it goes to next array.
                
                for accesing addresses we write *ptr, *ptr+1, *ptr+2, *ptr+3......
                for accesing elements we write *(*ptr), *(*ptr+1), *(*ptr+2), *(*ptr+3)......
                
*/
#include <iostream>

using namespace std;
int main() {
//    int array[5]={5,6,4,3,2};
//    int a[3]={5,4,4};////The pointer hold address of only 1st elemnt of array.
//    
//    int *p = a;
//    int (*ptr)[5] = &array;//The pointer hold address of whole array elements.
//
//   cout<<&array[0]<<endl;
//   cout<<array<<endl;
//   cout<<ptr<<endl; 
//   
//   cout<<"\n\n";
//   
//   for(int i=0 ;i<5; i++)
//   {
//       cout<<(*ptr)[i]<<endl;
//   }
//   

   int array1[5] = {6,5,4,3,2};
   int (*ptr1)[5]=&array1;
       
       cout<<"Address of 0th element is: "<<ptr1[0]<<"or you can access by: "<<ptr1<<" "<<"Value is: "<< *(*ptr1)<<endl;
       cout<<"Address of 1th element is: "<<ptr1[1]<<"or you can access by: "<<ptr1+1<<" "<<"Value is: "<< *(*ptr1+1)<<endl;
       cout<<"Address of 2th element is: "<<ptr1[2]<<"or you can access by: "<<ptr1+2<<" "<<"Value is: "<< *(*ptr1+2)<<endl;
       cout<<"Address of 3th element is: "<<ptr1[3]<<"or you can access by: "<<ptr1+3<<" "<<"Value is: "<< *(*ptr1+3)<<endl;
       cout<<"Address of 4th element is: "<<ptr1[4]<<"or you can access by: "<<ptr1+4<<" "<<"Value is: "<< *(*ptr1+4)<<endl;
       
       
    
    
    

    return 0;
}