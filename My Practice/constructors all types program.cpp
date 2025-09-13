  #include<iostream>
  using namespace std;
  
  class value{
       private:
              int a;
              int b;
       public:
              value(){   //default constructor
                   a=0,b=0;
                  }

             value(int x, int y){ // parametrized constructor
                   a = x;
                   b = y;

                  }  
          
             value(value &ref){ //copy constructor
                   a = ref.a;
                   b = ref.b;

                  }     
            void display()
           {
               cout<<"Value of a is :"<<a<<" "<<"Value of b is :"<<b;
                        }
      };
    
    int main()
   {
       value A;
       value B(3,5);
       value C(A);
       
       A.display();
       B.display();
       C.display();

   }