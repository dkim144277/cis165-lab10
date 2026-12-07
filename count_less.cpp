#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    const int SIZE = 10;
    int lessThanCount = 0;
    int userInput;
    
    srand(time(0));
    
    int values[SIZE];
    
    // populate the array
    for(int i = 0; i < SIZE; i++)
    {
        values[i] = rand() % 50 + 1;
    }
    
    // ask for a target number
    cout << "Enter your target number: ";
    cin >> userInput;
    
    // compare each index to the user's number and update count if it's smaller
    for(int i = 0; i < SIZE; i++)
    {
        if(values[i] < userInput)
        {
            lessThanCount++;
        }
    }
    
    // print the array and the number of indexes less than the user's number
    for(int i = 0; i < SIZE; i++)
    {
        cout << values[i] << " ";
    }
    
    cout << endl << "Your target: " << userInput << endl << 
    "Number of smaller numbers: " << lessThanCount << endl;
    
    return 0;
}