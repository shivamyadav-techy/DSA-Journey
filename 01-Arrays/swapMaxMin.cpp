
#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 3, 4, 6, 7};
    int size = 5;

    // Initialize maximum and minimum
    int max = arr[0];
    int min = arr[0];

    // Store their indexes
    int maxIndex = 0;
    int minIndex = 0;

    // Find maximum and minimum
    for (int i = 1; i < size; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
            maxIndex = i;
        }

        if (arr[i] < min)
        {
            min = arr[i];
            minIndex = i;
        }
    }

    // Swap maximum and minimum
    int temp = arr[maxIndex];
    arr[maxIndex] = arr[minIndex];
    arr[minIndex] = temp;

    // Print updated array
    cout << "Array after swapping: ";

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
