#include<iostream>
using namespace std;

class angle{
	private:
		int degree;
		float minutes;
		char direction;
	
	public:
		angle():degree(0), minutes(0.0), direction('\0'){}
	    angle(int d, float m, char direction):degree(d),minutes(m),direction(d){}
	   
	   void Get_Data(int d , float m , char dir);
	   void display ()const;
	   
	   
};
void angle::Get_Data(int d , float m , char dir)
{
	degree = d;
	minutes = m;
	direction = dir;
}
void angle::display ()const
{
	cout << "Angle " << degree << "\xF8" << " minutes " << minutes << " " << direction<<endl;
	
	if(direction == 'E' || direction == 'e' || direction == 'W' || direction == 'w')
	{
		cout<<"Longitude!";
	}
	if(direction == 'N' || direction == 'n' || direction == 'S' || direction == 's')
	{
		cout<<"Latitude!";
	}
}

int main()
{
    int degree;
	float minutes;
	char direction;	
	char choice;
	
	angle A1(149, 34.8, 'W');
    A1.display();
	
	angle A2;
	do
	{
	
	cout<<"Enter degree: ";
	cin>>degree;
	cout<<"Enter minutes: ";
	cin>>minutes;
	cout<<"Enter direction N(North), S(South), W(West), E(East): ";
	cin>>direction;
	
	A2.Get_Data(degree,minutes,direction);
	A2.display();
	
	cout << "\nDo you want to enter another angle for navigation (Y, N): ";
    cin >> choice;
    }
    while(choice !='N' || choice !='n');
}