#include <iostream>
using namespace std;

int main()
{
    char str[] = "Computer";

    char *ptr = str;

    while (*ptr != '\0')
    {
        ptr++;
    }

    ptr--;

    cout << "Reversed string: ";

    while (ptr >= str)
    {
        cout << *ptr;
        ptr--;
    }

    cout << endl;

    return 0;
}