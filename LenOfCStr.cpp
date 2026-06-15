#include <iostream>
using namespace std;

int main()
{
    char str[] = "Computer";

    char *ptr = str;
    int length = 0;

    while (*ptr != '\0')
    {
        length++;
        ptr++;
    }

    cout << "Length = " << length << endl;

    return 0;
}