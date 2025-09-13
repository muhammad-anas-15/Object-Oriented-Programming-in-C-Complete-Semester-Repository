/*In this program we have to used different functions to pass the task give at the end.
The program is about a school game which contains 100 students and 100 lockers. The game starts when the principal plays the following
game She asks the first student to go and open all the lockers. She then asks the second
student to go and close all the even-numbered lockers. The third student is asked to check every
third locker. If it is open, the student closes it; if it is closed, the student opens it. The fourth
student is asked to check every fourth locker.  
After all the students have taken their turn, some of the lockers are open and some are closed.*/

#include <stdio.h>

int my_prime_function(int number_of_students) // We have to define a single function which used to check number of students are prime or not.
{
    if (number_of_students <= 1) // Conditions
    {
        return 0;  
    }
    for (int i = 2; i * i <= number_of_students; i++) //Using loops so that we iterrates through all students upto 100.
    {
        if (number_of_students % i ==0) // If condition gets true.
        {
            return 0;  
        }
        
    }
    return 1; 
}
int openLocks(int number_of_lockers, int number_of_students) //This function returns number of lockers that remain open at the end of game.
{
    int number_of_open_lockers = 0;// Initializing to 0.
    
    for (int locker_no=1; locker_no <=number_of_lockers; locker_no++) //Iterates through number of lockers.
    {
        int count =0;
        for (int student =1; student <=number_of_students; student++) //Iterates through number of students.
         {
           if (locker_no % student ==0) //Condition check
           {
                count++;// if condition gets true than get incremented in value of count.
           }
        }
        
        if (count %2 !=0) //other Condition.
        {
            number_of_open_lockers++;
        }
    }
    
    return number_of_open_lockers;
}
 
int mostTouchableLocker(int number_of_lockers, int number_of_students) //This function check number of lockers that  touched by students in game.
{
           int most_touched_locker_is= 0;// Initializing
           int add_count= 1;
           
  for (int student_no = 1; student_no <=number_of_lockers; student_no++)  //Iterates through number of students.
  {
    int count_is =0;
    
    for (int locker_number =1; locker_number <=number_of_students ; locker_number++) //Iterates through number of lockers.
    {
   if (student_no % locker_number == 0)  //Condition check.
      {
        count_is++;//Incremented
      }
    }

   if (count_is >=add_count) //Other conditiion to check value of count_is greater or equal to add_count variable.
   {
      add_count = count_is; // if condition gets true than put value of count in add count.
      most_touched_locker_is = student_no;// if condition gets true it means that most touchable locker is equal to student no.
    }
  }
 
  return most_touched_locker_is;// return most touchable locker
}
 
int openLocks_t3(int number_of_lockers, int number_of_students) //This function returns number of lockers that are opened.

{
    int open_locker_is =0; // Initializing

    for (int lockers = 1; lockers <= number_of_lockers; lockers++) // outer loop itetates through number of lockers.
    {
        int value_is = 0;// Initializing

        for (int students = 1; students <= number_of_students; students++) // inner loop itetates through number of students.
        {
              if (my_prime_function(students)) // Prime number function calling
              {
                value_is = 0; //If condition is true
                
              } 
              else if (lockers % students == 0) // if upper condition get false
              {
                value_is = 1 - value_is; // subtracting value from 1 and itself.
              }
        }

             if (value_is == 1) // now check if value is equal to 1.
             {
             
              open_locker_is++; // incementing in value of open lock
             }
    }

             if (number_of_students > number_of_lockers) //When the number of students exceeds the number of lockers, the game concludes 
             {
        
        
                    number_of_students = number_of_lockers; // Limit the number of students to the number of lockers
                    
            // After checking all above conditions we again run loop to number of students and lockers. 
                    
                    
       for (int lockers = 1; lockers <= number_of_lockers; lockers++) // outer loop itetates through number of lockers.
       {
            int value_is = 0;

            for (int students = 1; students <= number_of_students; students++) // inner loop itetates through number of students.
            {
                if (my_prime_function(students)) // Prime number function calling
                {
                    value_is = 0;
                    
                } 
                else if (lockers % students == 0) 
                {
                    value_is = 1 - value_is;
                }
            }

               if (value_is == 1) 
               {
               
                open_locker_is++;// incementing in value of open lock
               }
           }
       }

    return open_locker_is;// return the value of opened lock to function.
}


int openLocks_t4(int number_of_lockers, int number_of_students) //This Function check the condition that every prime number student won't touch anything, and returns the number of lockers opened.
{
    int open_locker_no =0;// Initializing to zero.

     
    for (int locker_no =1; locker_no <=number_of_lockers; locker_no++) // Outer loop iterates through number_of_lockers. 
    {
        int opened_lock =0; 

        
        for (int student_number =1; student_number <= number_of_students; student_number++)// Inner loop iterates through number_of_students.
         {
             
            if (!my_prime_function(student_number) && locker_no % student_number ==0) // If the student is not prime and the locker number is divisible by the student
            {
                opened_lock = !opened_lock; // if condition gets true than open locked would be not equal.
            
            }
        }

         
        if (opened_lock) //Condition check if lock is open
        {
            open_locker_no++;//Incrementing value of open lockers.
        }
    }

    return open_locker_no; //return open locker number
}

void test1(int arr[][3], int size)
{
    printf("\n\nTask 1 Results\n\n");
    int passed = 0;
    int failed = 0;
    int val;
    for (int i = 0; i < size; i++)
    {
        val = openLocks(arr[i][0], arr[i][1]);
        if (val == arr[i][2])
            passed++;
        else
        {
            failed++;
            printf("Test Failed\n");
            printf("Lockers = %d\n", arr[i][0]);
            printf("Students= %d\n", arr[i][1]);
            printf("Expected= %d\n", arr[i][2]);
            printf("Result =  %d", val);
            printf("\n-------------------------------------");
            printf("\n\n");
        }
    }
    printf("\n\n");
    printf("Total Passed: %d\n", passed);
    printf("Total Failed: %d\n", failed);
    printf("\n\n");
    printf("-----------------------------------------------------------------------------------------------------------------\n");
}

void test2(int arr[][3], int size)
{
    printf("\n\nTask 2 Results\n\n");
    int passed = 0;
    int failed = 0;
    int val;
    for (int i = 0; i < size; i++)
    {
        val = mostTouchableLocker(arr[i][0], arr[i][1]);
        if (val == arr[i][2])
            passed++;
        else
        {
            failed++;
            printf("Test Failed\n");
            printf("Lockers = %d\n", arr[i][0]);
            printf("Students= %d\n", arr[i][1]);
            printf("Expected= %d\n", arr[i][2]);
            printf("Result =  %d", val);
            printf("\n-------------------------------------");
            printf("\n\n");
        }
    }
    printf("\n\n");
    printf("Total Passed: %d\n", passed);
    printf("Total Failed: %d\n", failed);
    printf("\n\n");
    printf("-----------------------------------------------------------------------------------------------------------------\n");
}

void test3(int arr[][3], int size)
{
    printf("\n\nTask 3 Results\n\n");
    int passed = 0;
    int failed = 0;
    int val;
    for (int i = 0; i < size; i++)
    {
        val = openLocks_t3(arr[i][0], arr[i][1]);
        if (val == arr[i][2])
            passed++;
        else
        {
            failed++;
            printf("Test Failed\n");
            printf("Lockers = %d\n", arr[i][0]);
            printf("Students= %d\n", arr[i][1]);
            printf("Expected= %d\n", arr[i][2]);
            printf("Result =  %d", val);
            printf("\n-------------------------------------");
            printf("\n\n");
        }
    }
    printf("\n\n");
    printf("Total Passed: %d\n", passed);
    printf("Total Failed: %d\n", failed);
    printf("\n\n");
    printf("-----------------------------------------------------------------------------------------------------------------\n");
}

void test4(int arr[][3], int size)
{
    printf("\n\nTask 4 Results\n\n");
    int passed = 0;
    int failed = 0;
    int val;
    for (int i = 0; i < size; i++)
    {
        val = openLocks_t4(arr[i][0], arr[i][1]);
        if (val == arr[i][2])
            passed++;
        else
        {
            failed++;
            printf("Test Failed\n");
            printf("Lockers = %d\n", arr[i][0]);
            printf("Students= %d\n", arr[i][1]);
            printf("Expected= %d\n", arr[i][2]);
            printf("Result =  %d", val);
            printf("\n-------------------------------------");
            printf("\n\n");
        }
    }
    printf("\n\n");
    printf("Total Passed: %d\n", passed);
    printf("Total Failed: %d\n", failed);
    printf("\n\n");
    printf("-----------------------------------------------------------------------------------------------------------------\n");
}

int main()
{
    int arr1[10][3] = {{10,10,3},
                      {100,100,10},
                      {100,72,34},
                      {70,100,8},
                      {10000,1000,5228},
                      {0,0,0},
                      {1,0,0},
                      {10000,10000,100},
                      {10000,2000,5187},
                      {17000,2154,8989}};
    int arr2[10][3] = {{10,10,10},
                      {20,10,20},
                      {72,100,72},
                      {100,70,60},
                      {150,40,120},
                      {15,7,12},
                      {1500,450,1260},
                      {100,100,96},
                      {17000,2154,15120},
                      {10000,10000,9240}};
    int arr3[10][3] = {{10,10,3},
                      {100,100,3},
                      {100,95,6},
                      {1000,60,16},
                      {1000,10000,3},
                      {10000,95,598},
                      {100,12,8},
                      {1500,450,3},
                      {1700,2154,1},
                      {10000,60,166}};

    int arr4[10][3] = {{10,10,6},
                      {100,100,39},
                      {100,95,41},
                      {100,96,40},
                      {1000,10000,463},
                      {10000,95,5827},
                      {100,12,74},
                      {1000,97,657},
                      {1700,2154,818},
                      {1000,1,1000}};
    test1(arr1,10);
    test2(arr2,10);
    test3(arr3,10);
    test4(arr4,10);
    return 0;
}
