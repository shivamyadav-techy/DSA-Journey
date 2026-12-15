#include <iostream>
using namespace std;

int main()
{

    int arr[] = {5, 10, 15, 20, 25};

    int n = sizeof(arr) / sizeof(arr[0]);

    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }

    cout << "Sum = " << sum;

    return 0;
}

// Multiply

#include <iostream>
using namespace std;

int main()
{

    int arr[] = {5, 10, 15, 20, 25};

    int n = sizeof(arr) / sizeof(arr[0]);

    int Pro = 1;

    for (int i = 0; i < n; i++)
    {
        Pro = Pro * arr[i];
    }

    cout << "Product = " << Pro;

    return 0;
}