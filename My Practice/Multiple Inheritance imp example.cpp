#include<iostream>
using namespace std;

class Vehicle{
	private:
		float milage;
		double price;
	public:
		Vehicle():milage(0),price(0){}
		Vehicle(float m, double p):milage(m),price(p){}
		
		void show(){
			cout<<"Vehicle\n";
			cout<<"\tMilage: "<<milage<<endl;
			cout<<"\tPrice: "<<price<<endl;
		}
};
class Car: public Vehicle{
	private:
		double ownwer_cost;
		string Varenty_year;
		int seat_capacity;
		string fuel_type;
	public:
	    Car():ownwer_cost(0),Varenty_year(""),seat_capacity(0),fuel_type(""){}
	    Car(float m, double p ,double oc, string vy, int sc, string ft):Vehicle(m,p) , ownwer_cost(oc),Varenty_year(vy),seat_capacity(sc),fuel_type(ft){}
	    
	    void show(){
	    	Vehicle::show();
	    	cout<<"\tOwner Cost: "<<ownwer_cost<<endl;
	    	cout<<"\tVarenty Year: "<<Varenty_year<<endl;
	    	cout<<"\tSeating Capacity: "<<seat_capacity<<endl;
	    	cout<<"\tFuel type: "<<fuel_type<<endl;
		}
};
class Audi: public Car{
	private:
		string model_type;
	public:
	    Audi():	model_type("") {}
	    Audi(float m, double p ,double oc, string vy, int sc, string ft, string mt):Car(m,p,oc,vy,sc,ft) , model_type(mt) {}
	    
	    void show(){
	    	Car::show();
	    	cout<<"\tModel Type: "<<model_type<<endl;
		}
	    
};
class Ford:public Car{
	private:
		string model_type;
	public:
	    Ford():	model_type("") {}
	    Ford(float m, double p ,double oc, string vy, int sc, string ft, string mt):Car(m,p,oc,vy,sc,ft) , model_type(mt) {}
	    
	    void show(){
	    	Car::show();
	    	cout<<"\tModel Type: "<<model_type<<endl;
		}	
};

class Bike: public Vehicle{
	private:
		int no_of_cylinders;
		int no_of_gears;
		string cooling_type;
		string wheel_type;
		float fuel_tank_size;
	public:
		Bike():no_of_cylinders(0),no_of_gears(0),cooling_type(""),wheel_type(""),fuel_tank_size(0){}
		Bike(float m, double p, int nc, int ng, string ct, string wt, float fts):Vehicle(m,p), no_of_cylinders(nc),no_of_gears(ng),cooling_type(ct),wheel_type(wt),fuel_tank_size(fts){}
		
		void show(){
	    	Vehicle::show();
	    	cout<<"\tNo of Cylinders: "<<no_of_cylinders<<endl;
	    	cout<<"\tNo of Gears: "<<no_of_gears<<endl;
	    	cout<<"\tCooling type: "<<cooling_type<<endl;
	    	cout<<"\tWheel type: "<<wheel_type<<endl;
	    	cout<<"\tFuel tank size: "<<fuel_tank_size<<endl;
		}
		
};
class Bajaj: public Bike{
	private:
		string make_type;
	public:
	    Bajaj():make_type(""){}
	    Bajaj(float m, double p, int nc, int ng, string ct, string wt, float fts, string mat):Bike(m,p,nc,ng,ct,wt,fts) , make_type(mat){}
	    
	    void show(){
	    	Bike::show();
	    	cout<<"\tMake Type: "<<make_type<<endl;
		}
			
};
class TVS: public Bike{
	private:
		string make_type;
	public:
	    TVS():make_type(""){}
	    TVS(float m, double p, int nc, int ng, string ct, string wt, float fts, string mat):Bike(m,p,nc,ng,ct,wt,fts) , make_type(mat){}
	    
	    void show(){
	    	Bike::show();
	    	cout<<"\tMake Type: "<<make_type<<endl;
		}	
};
int main(){
	Audi A1(450, 5000000, 6000000, "02-03-2030", 4, "Petrol","Sedan");
    Ford F1(300, 400000, 4500000, "06-08-2036",7,"Diesel","SUV");

	cout<<"***Audi Details***\n";
	A1.show();
	cout<<"\n\n";
	cout<<"***Ford Details***\n";
	F1.show();
	cout<<"\n\n***********************************************\n\n";
	
	Bajaj B1(340,2000000,6,7,"Hydrogen","Borak",8000,"BMW");
	TVS T1(240,2050000,8,9,"Nitrogen","TKC",18000,"Honda");
	
	cout<<"***Bajaj Details***\n";
	B1.show();
	cout<<"\n\n";
	cout<<"***TVS Details***\n";
	T1.show();
}