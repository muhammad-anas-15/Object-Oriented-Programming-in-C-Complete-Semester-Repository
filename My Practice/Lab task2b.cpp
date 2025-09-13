#include <iostream>
#include <string>

using namespace std;

int main() {
    string sentence;
    cout << "Enter sentence: ";//prompt user to enter sentence.
    getline(cin, sentence);


    int length_of_string = sentence.length();//store length of string in variable 'length_of_string'.
    
    int i=0;
    
    while( i <length_of_string/2) //Iterates through length of string 
	{
        char temp = sentence[i];
        sentence[i] = sentence[length_of_string - i - 1];
        sentence[length_of_string - i - 1] = temp;
        i++;
    }
    cout<<endl;
    cout << "Reversed string is : " << sentence << endl;

    return 0;
}