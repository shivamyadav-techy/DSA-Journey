#include <iostream>
using namespace std;

int linearSearch(int arr[], int size, int target)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {1, 2, 3, 9, 10, 16};
    int target = 17;
    int size = 6;

    cout << linearSearch(arr, size, target) << endl;

    return 0;
}

//Expected Output
-1
