#include<iostream>
#include<string>
using namespace std;

class Father{
    protected:
    string surname = "Ambani"; 
};

class Son1:Father{
    protected:
    string son1_name = "Akash";
    public:
    void show1(){
        cout<<son1_name<<" "<<surname<<endl;
    }
};
class Son2:Father{
    protected:
    string son2_name = "Anant";
    public:
    void dispaly(){
        cout<<son2_name<<" "<<surname<<endl;
    }
};
int main()
{
    Son1 S1;
    S1.show1();
    
    Son2 S2;
    S2.dispaly();
    
}