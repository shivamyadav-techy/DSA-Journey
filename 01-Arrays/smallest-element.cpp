#include <iostream>
using namespace std;

int main()
{
    int arr[6] = {5, 15, 22, 1, -15, -20};
    int size = 6;

    int smallest = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] < smallest)
        {
            smallest = arr[i];
        }
    }
    cout << smallest;

    return 0;
}

//Output
-20
