
#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int arr[] = {10, 10, 10, 10, 10};
    int size = 5;

    int largest = arr[0];
    int secondLargest = INT_MIN;

    for (int i = 1; i < size; i++)
    {
        if (arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] > secondLargest && arr[i] < largest)
        {
            secondLargest = arr[i];
        }
    }

    cout << "Largest: " << largest << endl;

    if (secondLargest == INT_MIN)
    {
        cout << "Second largest does not exist";
    }
    else
    {
        cout << "Second Largest: " << secondLargest;
    }

    return 0;
}
