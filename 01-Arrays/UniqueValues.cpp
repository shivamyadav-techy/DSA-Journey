
#include <iostream>
using namespace std;

int main()
{
    int arr[] = {5, 2, 5, 3, 2, 7};
    int size = 6;

    for (int i = 0; i < size; i++)
    {
        int count = 0;

        for (int j = 0; j < size; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
            }
        }

        if (count == 1)
        {
            cout << arr[i] << " ";
        }
    }

    return 0;
}
