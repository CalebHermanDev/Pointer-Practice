#include <iostream>
using namespace std;

int main()
{
    int numbers[] = {8, 15, 3, 27, 11, 19};

    int size = sizeof(numbers) / sizeof(numbers[0]);

    int *max_ptr = numbers;
    int *current = numbers;

    while (current < numbers + size)
    {
        if (*current > *max_ptr)
        {
            max_ptr = current;
        }
        current++;
    }

    cout << "Maximum value: " << *max_ptr << endl;

    return 0;
}