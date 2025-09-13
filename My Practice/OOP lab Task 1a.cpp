#include<iostream>
using namespace std; 

int main()
{
	float Pool_Size_in_Gallons, desired_Cl_Level, current_cl_level,Concentration_of_Cl;
	
	float Gallon_to_cubicfeet,Chlorine_needed;
	
	cout<<"Enter Pool Size in Gallons:";
	cin>> Pool_Size_in_Gallons;
	cout<<"Enter Current Chlorine Level:";
	cin>>current_cl_level;
	cout<<"Enter Desired Chlorine Level:";
	cin>>desired_Cl_Level;
	cout<<"Enter Concentration of Chlorine Product in use:";
	cin>>Concentration_of_Cl;
	
	Gallon_to_cubicfeet = Pool_Size_in_Gallons /7.481;
	
	Chlorine_needed = (desired_Cl_Level - current_cl_level) * Gallon_to_cubicfeet / Concentration_of_Cl ;
	
	cout<<"The Recommended Chlorine Dosage Required to attain Desired Chlorine Level is = "<<Chlorine_needed<<endl;
	
	return 0;
	
}