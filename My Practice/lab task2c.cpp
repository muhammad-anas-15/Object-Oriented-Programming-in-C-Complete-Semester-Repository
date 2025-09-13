#include<iostream>
#include<string>
using namespace std;

int main() {
    char choice;
    string planet;
    char direction;

    do {
        cout << "***Welcome to Solar System***" << endl;
        cout << "Enter Planet: ";//Enter your choice in which planet you want to enter.
        cin >> planet;

        cout << "Enter Direction (r/l/u/d): ";// r stands for right, l stands for left, u stands for up , d stands for down
        cin >> direction;

        if (planet == "mercury") {
            switch (direction) {// check for direction going.
                case 'r':
                    cout << "You earn 10$!" << endl;
                    break;
                case 'l':
                    cout << "You earn 20$" << endl;
                    break;
                case 'u':
                    cout << "You are number 1!" << endl;
                    break;
                case 'd':
                    cout << "You lose it" << endl;
                    break;
                default:
                    cout << "Invalid direction!" << endl;
            }
        } 
		else if (planet == "venus") {
			switch (direction) {
                case 'r':
                    cout << "You got supplies" << endl;
                    break;
                case 'l':
                    cout << "You get M416" << endl;
                    break;
                case 'u':
                    cout << "You get garnade" << endl;
                    break;
                case 'd':
                    cout << "You lose it" << endl;
                    break;
                default:
                    cout << "Invalid direction!" << endl;
            
        } 
	}
		else if (planet == "earth") {
			switch (direction) {
                case 'r':
                    cout << "The country name is America" << endl;
                    break;
                case 'l':
                    cout << "The country name is Australia" << endl;
                    break;
                case 'u':
                    cout << "The country name is Pakistan" << endl;
                    break;
                case 'd':
                    cout << "The country name is Belgium" << endl;
                    break;
                default:
                    cout << "Invalid direction!" << endl;
            
        } 
	}
		else if (planet == "mars") {
            switch (direction) {
                case 'r':
                    cout << "You earn 10$!" << endl;
                    break;
                case 'l':
                    cout << "You earn 20$" << endl;
                    break;
                case 'u':
                    cout << "You are number 1!" << endl;
                    break;
                case 'd':
                    cout << "You lose it" << endl;
                    break;
                default:
                    cout << "Invalid direction!" << endl;
        } 
	}
		else if (planet == "jupiter") {
            switch (direction) {
                case 'r':
                    cout << "There is Danger ahead!" << endl;
                    break;
                case 'l':
                    cout << "There is a large hole" << endl;
                    break;
                case 'u':
                    cout << "go back to your planet" << endl;
                    break;
                case 'd':
                    cout << "Stay there!" << endl;
                    break;
                default:
                    cout << "Invalid direction!" << endl;
        } 
    }
		else {
            cout << "Unknown planet!" << endl;
        }

        cout << "Do you want to play the game (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');// if user enter y or Y the game should continue.

    return 0;
}
