#include <iostream>
using namespace std;

int main()
{
    int arr[6] = {5, 15, 22, 1, -15, -20};
    int size = 6;

    int largest = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }
    }

    cout << largest;

    return 0;
}

//Output
22
