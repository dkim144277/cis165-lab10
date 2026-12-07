#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    const int SIZE = 10;
    int largestValue;
    int smallestValue;
    
    srand(time(0));
    
    int values[SIZE];
    
    // populate the array
    for(int i = 0; i < SIZE; i++)
    {
        values[i] = rand() % 50 + 1;
    }
    
    // store index 0 as the largest and smallest values
    largestValue = values[0];
    smallestValue = values[0];
    
    // compare each index to the current largest and smallest numbers
    for(int i = 0; i < SIZE; i++)
    {
        if(values[i] > largestValue)
        {
            largestValue = values[i];
        }
        
        if(values[i] < smallestValue)
        {
            smallestValue = values[i];
        }
    }
    
    // print the array and the identified extremes
    for(int i = 0; i < SIZE; i++)
    {
        cout << values[i] << " ";
    }
    
    cout << endl << "Largest: " << largestValue << endl;
    cout << "Smallest: " << smallestValue;
    
    return 0;
}