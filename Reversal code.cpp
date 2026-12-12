#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
 
    const int ARRAY_SIZE = 9;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 50;

    int numbers[ARRAY_SIZE];


    srand(static_cast<unsigned int>(time(nullptr)));

    int rangeSpan = MAX_VALUE - MIN_VALUE + 1;
    for (int i = 0; i < ARRAY_SIZE; i++)
    {
        int randomValue = (rand() % rangeSpan) + MIN_VALUE;
        numbers[i] = randomValue;
    }


    cout << "Original array: ";
    for (int i = 0; i < ARRAY_SIZE; i++)
    {
        cout << numbers[i];
        if (i < ARRAY_SIZE - 1)
        {
            cout << ", ";
        }
    }
    cout << endl;

    int midpoint = ARRAY_SIZE / 2;
    for (int leftIndex = 0; leftIndex < midpoint; leftIndex++)
    {
        int rightIndex = (ARRAY_SIZE - 1) - leftIndex;

        int temp = numbers[leftIndex];
        numbers[leftIndex] = numbers[rightIndex];
        numbers[rightIndex] = temp;
    }

       cout << "Reversed array: ";
    for (int i = 0; i < ARRAY_SIZE; i++)
    {
        cout << numbers[i];
        if (i < ARRAY_SIZE - 1)
        {
            cout << ", ";
        }
    }
    cout << endl;

    return 0;
}


