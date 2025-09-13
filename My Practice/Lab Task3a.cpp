#include<iostream>
using namespace std;

void show_room_status(char array[][5]);//Function Prototype
void room_booking(char array[][5]);

int main()
{
	int choice;
	char array[4][5]={{'-','-','-','-'},{'-','-','-','-'},{'-','-','-','-'},{'-','-','-','-'}};//Array declaration
	do
	{
		//Menu
		cout<<"***Hotel Room Booking System***\n";
		cout<<"[1]. Book a Room\n";
		cout<<"[2]. Show Available Rooms.\n";
		cout<<"[3]. Exit\n";
		cout<<"Enter your choice: ";//Prompt user to enter choice.
		cin>>choice;
		
		
		switch(choice)
		{
			case 1:
				room_booking(array);//function calling
				break;
			
			case 2:
			        show_room_status(array);
			    break;
				
			case 3:// if choice is 3 exit
			    cout<<"Exit!";
				break;
				
				
			default:
			      cout<<"Invalid Input!\n";
				  break;			
		}
		if(choice == 3)//if choice is 3 break loop and exit program
		   {
		   	 break;
		   }
		   cout<<"[1] Main Menu\n[0]Exit\n";
		   cin>>choice;
		   
		   
		
	}
	while(choice !=3 );
}

void show_room_status(char array[][5])
{
    cout << "Room Status:\n";
    for (int i = 0; i < 4; i++)
    {
        cout << "\t";
        for (int j = 0; j < 5; j++)
        {
            cout << array[i][j] << " ";
        }
        cout << endl;
    }
}
void room_booking(char array[][5])
{
	int floor_no, room_no, no_of_day;
    int Elite_Cost_Per_Day = 10000;
    int Economy_Cost_Per_Day = 6000;

    cout << "Enter your floor and room no: ";
    cin >> floor_no >> room_no;

    
    cout << "Enter number of days: ";
    cin >> no_of_day;

    

    if (array[floor_no - 1][room_no - 1] == '*')//check for room ocupied
    {
        cout << "Room is already booked!\n";
    }
    else
    {
         int total_cost = 0;
       
        if (floor_no <= 2) //for elite class room
		{
            total_cost = no_of_day * Elite_Cost_Per_Day;
        } 
		else //for economy class room
		{
            total_cost = no_of_day * Economy_Cost_Per_Day;
        }
        array[floor_no - 1][room_no - 1] = '*';
        cout << "Room booked successfully for " << no_of_day << " days. Total cost: " << total_cost << " RS\n";
        
    }
}

