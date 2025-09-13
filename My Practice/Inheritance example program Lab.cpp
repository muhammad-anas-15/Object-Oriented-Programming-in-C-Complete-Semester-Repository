#include<iostream>
#include<string>
using namespace std;

int  count = 0;
class Animal{
	private:
		string name;
		int age;
		int species;
		
	public:	
	      Animal():name(""),age(),species(){}
	      Animal(string n, int a, int s):name(n),age(a),species(s){}
	      string getname() const{
	      	return name;
		  }
		  int getage() const{
	      	return age;
		  }
		  int getspecies() const{
	      	return species;
		  }
};
class Mammal:public Animal{
	private:
		string furcolor;
		string hungerlevel;
		string groomed;
	public:
		Mammal():Animal(),furcolor(""),hungerlevel(""),groomed(""){}
	    Mammal(string n, int a, int s, string fc, string hl, string g):Animal(n,a,s),furcolor(fc),hungerlevel(hl),groomed(g){count++;}
		
		string getfurcolor() const{
			return furcolor;
		}
		string gethungerlevel() const{
			return hungerlevel;
		}
		string getgroomed() const{
			return groomed;
		}
		
		void display(){
			cout<<"Name: "<<getname()<<endl;
			cout<<"Age: "<<getage()<<endl;
			cout<<"Species: "<<getspecies()<<endl;
			cout<<"Fur Color: "<<getfurcolor()<<endl;
			cout<<"Hunger Level: "<<gethungerlevel()<<endl;
			cout<<"Groomed : "<<getgroomed()<<endl;
		}	
};
class Bird:public Mammal{
	private:
		string feathercolor;
		string nestlocation;
		string foodpreference;
		
	public:
		Bird(string n, int a, int s, string fc, string hl, string g,string fec, string nl, string fp):Mammal(n,a,s,fc,hl,g),feathercolor(fec),nestlocation(nl),foodpreference(fp){count++;}
		
		string getfeathercolor() const{
			return feathercolor;
		};
		string getnestlocation() const{
			return nestlocation;
		};
		string getfoodpreference() const{
			return foodpreference;
		};
		
		void display(){
			cout<<"Name: "<<getname()<<endl;
			cout<<"Age: "<<getage()<<endl;
			cout<<"Species: "<<getspecies()<<endl;
			cout<<"Fur Color: "<<getfurcolor()<<endl;
			cout<<"Hunger Level: "<<gethungerlevel()<<endl;
			cout<<"Groomed : "<<getgroomed()<<endl;
			cout<<"Feather Color : "<<getfeathercolor()<<endl;
			cout<<"Nest Location : "<<getnestlocation()<<endl;
			cout<<"Food Preference : "<<getfoodpreference()<<endl;}
};
class Reptile:public Bird{
	private:
		string scalepattern;
		string sunBathingDuration;
		string preferredHabitat;
	public:
	    Reptile(string n, int a, int s, string fc, string hl, string g,string fec, string nl, string fp, string sp, string sb, string ph):Bird(n,a,s,fc,hl,g,fec,nl,fp),scalepattern(sp),sunBathingDuration(sb),preferredHabitat(ph){count++;}
	    
	    string getscalepattern() const{
	    	return scalepattern;
		}
	    string getsunBathingDuration() const{
	    	return sunBathingDuration;
		}
	    string getpreferredHabitat() const{
	    	return preferredHabitat;
		}
		
		void display(){
			cout<<"Name: "<<getname()<<endl;
			cout<<"Age: "<<getage()<<endl;
			cout<<"Species: "<<getspecies()<<endl;
			cout<<"Fur Color: "<<getfurcolor()<<endl;
			cout<<"Hunger Level: "<<gethungerlevel()<<endl;
			cout<<"Groomed : "<<getgroomed()<<endl;
			cout<<"Feather Color : "<<getfeathercolor()<<endl;
			cout<<"Nest Location : "<<getnestlocation()<<endl;
			cout<<"Food Preference : "<<getfoodpreference()<<endl;
			cout<<"Scale Pattern : "<<getscalepattern()<<endl;
			cout<<"Sun Bathing Duration : "<<getsunBathingDuration()<<endl;
			cout<<"Preferred Habitat : "<<getpreferredHabitat()<<endl;
			}
			
};

int main(){
	
    int choice;
    int no_of_mammals;
    int no_of_birds;
    string name;
    int age;
    int no_of_species;
    string fur_color;
    string hunger_level;
    string groomed;
    string feather_color;
    string nest_location;
    string food_prefernce;
    do{
    	cout<<"***Welcome to Zoo Simulator Program***\n";
    	cout<<"\tPress[1] for List of Animals\n";
    	cout<<"\tPress[2] for Mammals\n";
    	cout<<"\tPress[3] for Birds\n";
    	cout<<"\tPress[4] for Reptils\n";
    	cout<<"\tPress[5] to Exit!";
    	cin>>choice;
    	
    	switch(choice){
    		case 1:
    			cout<<"\tMammals\n";
    			cout<<"\tBirds\n";
    			cout<<"\tReptiles\n";
    			break;
    			
    		      case 2:
                  char choice_1;
                    Mammal* M1 = nullptr; // Declare M1 outside the loop
                 do {
                    cout << "\tPress[a] to Enter Detail of Mammals\n";
                    cout << "\tPress[b] to check the details of Mammals\n";
                    cout << "\tPress any other key to Exit!\n";
                    cin >> choice_1;

                 switch (choice_1) {
                     case 'a':
                         cout << "Enter no of Mammals: ";
                         cin >> no_of_mammals;

                         // Initialize M1 only once here
                          M1 = new Mammal[no_of_mammals];

                          for (int i = 0; i < no_of_mammals; i++) {
                             cout  << "Enter Mammal " << i + 1 << " Details: \n";
                              cout << "Name: ";
                              cin >> name;
                              cout << "Age: ";
                              cin >> age;
                                 // ... get other mammal details
                              M1[i] = Mammal(name, age, 0, fur_color, hunger_level, groomed);
                            }
                              break;

                    case 'b':
                               if (M1 != nullptr) { // Check if M1 is initialized before using it
                               for (int i = 0; i < no_of_mammals; i++) {
                                M1[i].display();
                               }
                           } 
			                 else
			                      {
                                 cout << "No Mammals entered yet!\n";
                               }
                             break;

                            default:
                              cout << "Invalid Input!\n";
                              break;
                              }
                               } while (choice_1 == 'a' || choice_1 == 'b');

                           // Delete M1 outside the loop (assuming it was initialized)
                             if (M1 != nullptr) {
                            delete[] M1;
                               M1 = nullptr; // Set M1 back to nullptr after deletion
                                  }
                               break;
         
            case 3:
                  char choice_2;
                   Bird* B1 = nullptr; // Declare B1 outside the loop

                    do {
                        cout << "\tPress[a] to Enter Detail of Birds\n";
                        cout << "\tPress[b] to check the details of Birds\n";
                        cin >> choice_2;

                    switch (choice_2) {
                      case 'a':
                           // Remove redundant declaration of B1
                              cout << "Enter no of Birds: ";
                              cin >> no_of_birds;

                              B1 = new Bird[no_of_birds];  // Initialize B1 only once

                               for (int i = 0; i < no_of_birds; i++) {
                                   cout << "Enter Bird " << i + 1 << " Details: \n";
                cout << "Name: ";
                cin >> name;
                cout << "Age: ";
                cin >> age;
                cout << "Fur Color: ";
                cin >> fur_color;
                cout << "Hunger Level: ";
                cin >> hunger_level;
                cout << "Groomed :";
                cin >> groomed;
                cout << "Feather Color: ";
                cin >> feather_color;
                cout << "Nest Location: ";
                cin >> nest_location;
                cout << "Food Preferences :";
                cin >> food_preference;
                B1[i] = Bird(name, age, 0, fur_color, hunger_level, groomed, feather_color, nest_location, food_preference);
              
                                    }
                                break;

                      case 'b':
                           if (B1 != nullptr) {
                           for (int i = 0; i < no_of_birds; i++) { // Use no_of_birds here
                           B1[i].display();
                                }
                           }
						    else {
                             cout << "No Birds entered yet!\n";
                               }
                            break;

                      default:
                           cout << "Invalid Input!\n";
                          break;
                        }
                         } while (choice_2 == 'a' || choice_2 == 'b');

                         // Delete B1 outside the loop (assuming it was initialized)
                            if (B1 != nullptr) {
                              delete[] B1;
                              B1 = nullptr;
                               }
                              break;

                            } while(choice != 5);

    return 0;
}
