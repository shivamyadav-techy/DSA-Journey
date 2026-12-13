
#include <iostream>
#include <vector>
using namespace std;

int main()
{

    // 1. Different ways to declare vectors

    vector<int> v1;
    vector<int> v2 = {10, 20, 30, 40};
    vector<int> v3(5);
    vector<int> v4(5, 100);

    // Display vector using for-each loop
    cout << "V2 elements: ";

    for (int val : v2)
    {
        cout << val << " ";
    }

    cout << "\n\n";

    // 2. push_back() - Add element
    v2.push_back(50);

    // 3. pop_back() - Remove last element
    v2.pop_back();

    // 4. front() - First element
    cout << "First element: " << v2.front() << endl;

    // 5. back() - Last element
    cout << "Last element: " << v2.back() << endl;

    // 6. at() - Access element using index
    cout << "Element at index 2: " << v2.at(2) << endl;

    // 7. size() - Total elements
    cout << "Vector size: " << v2.size() << endl;

    // 8. empty() - Check if vector is empty
    cout << "Is vector empty? " << v2.empty() << endl;

    // 9. Display updated vector
    cout << "Final vector: ";

    for (int val : v2)
    {
        cout << val << " ";
    }

    cout << endl;

    return 0;
}
