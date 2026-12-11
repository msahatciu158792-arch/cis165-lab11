#include <cstdlib>
#include <ctime>
#include <iostream>

using namespace std;

int main()
{
    const int SIZE = 9;
    const int MIN_RANDOM = 0;
    const int MAX_RANDOM = 99;

    int numbers[SIZE];

    // Seed the random-number generator once before filling the array.
    srand(static_cast<unsigned int>(time(nullptr)));

    // Populate the array with random integers from 0 through 99.
    for (int i = 0; i < SIZE; i++)
    {
        numbers[i] = rand() % (MAX_RANDOM - MIN_RANDOM + 1) + MIN_RANDOM;
    }

    cout << "Array before reversing: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    // Swap values from opposite ends, stopping at the midpoint.
    for (int left = 0, right = SIZE - 1; left < right; left++, right--)
    {
        int temp = numbers[left];
        numbers[left] = numbers[right];
        numbers[right] = temp;
    }

    cout << "Array after reversing:  ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
