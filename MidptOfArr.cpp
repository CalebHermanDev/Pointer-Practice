#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> nums = {10, 5, 7, 20, 9, 3};

    int *left = nums.data();
    int *right = nums.data() + nums.size() - 1;

    while (left < right)
    {
        left++;
        right--;
    }

    if (left > right)
    {
        left--;
    }

    cout << "Midpoint value: " << *left << endl;

    return 0;
}