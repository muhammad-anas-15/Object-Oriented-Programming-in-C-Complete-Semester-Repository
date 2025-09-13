#include<iostream>
using namespace std;
void duplicate_array(int original_array[],int no_of_cells);//Function Prorotype
int main()
{
	int no_of_cells = 11;//size of array to 11
	int original_array[no_of_cells]={58,26,91,26,70,70,91,58,58,58,66};
	duplicate_array(original_array,no_of_cells);//Function calling.
}
void duplicate_array(int original_array[],int no_of_cells)
{
	for (int i = 0; i < no_of_cells; ++i) {//outer loop iterates to each elements of array.
        for (int j = i + 1; j < no_of_cells;j++) {//The inner loop starts from the element after the outer loop element and compares it with the current element.
            if (original_array[j] == original_array[i]) {//if duplicate found it shifts elements left to remove duplicate
                for (int k = j; k < no_of_cells - 1; ++k) {
                    original_array[k] = original_array[k + 1];
                }
                --no_of_cells;//decrease in size of array
            } 
        }
    }
    
    cout << "Array without duplicates: ";
    for (int i = 0; i < no_of_cells; ++i) {
        cout << original_array[i] << " ";//Printing the remaining array.
    }
    cout << endl;
}


