#include <iostream>
using namespace std;

int main() {
    int arr[6] = {2, 4, 6, 1, 9, 8};
    int num1, num2, num3;

    // Assuming the array has at least three elements
    num1 = num2 = num3 = arr[0];

    for (int i = 1; i < 6; i++) 
	{
        if (arr[i] > num1) 
		{
            num3 = num2;
            num2 = num1;
            num1 = arr[i];
        } 
		else if (arr[i] > num2) 
		{
            num3 = num2;
            num2 = arr[i];
        } 
		else if (arr[i] > num3) 
		{
            num3 = arr[i];
        }
    }

    cout << num1 << " " << num2 << " " << num3;
    return 0;
}
