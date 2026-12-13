# C++ Vectors – Complete Notes

## 1. What is a Vector?

A **Vector** is a dynamic array in C++ STL (Standard Template Library).

It stores multiple elements of the same data type, just like an array, but its size can automatically increase or decrease during program execution.

### Example

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> marks = {80, 90, 75, 85};

    for (int val : marks) {
        cout << val << " ";
    }

    return 0;
}
```

**Output:**
```text
80 90 75 85
```

## 2. Why Do We Use Vectors?

We use vectors because:

1. Dynamic Size: We can add or remove elements at runtime.
2. Easy to Use: STL provides built-in functions.
3. Automatic Memory Management: We don't need to manually manage the allocated memory.
4. Array-Like Access: We can access elements using indexes.
5. Useful in DSA: Vectors are commonly used in sorting, searching, sliding window, two pointers and many other problems.

### Array vs Vector

| Array | Vector |
|---|---|
| Fixed size | Dynamic size |
| Cannot directly grow | Can grow automatically |
| No built-in push_back() | Provides push_back() |
| No built-in pop_back() | Provides pop_back() |
| Less flexible | More flexible |

## 3. How to Declare Vectors

First, include the vector header file:

```cpp
#include <vector>
```

### Declaration 1: Empty Vector

```cpp
vector<int> v;
```

Creates an empty vector.

### Declaration 2: Initialize with Values

```cpp
vector<int> v = {10, 20, 30, 40};
```

Creates a vector containing four elements.

### Declaration 3: Fixed Initial Size

```cpp
vector<int> v(5);
```

Creates a vector of size 5, with all elements initialized to 0.

### Declaration 4: Same Initial Value

```cpp
vector<int> v(5, 100);
```

Creates a vector of size 5, with every element initialized to 100.

**Output:**
```text
100 100 100 100 100
```

### Declaration 5: Copy Another Vector

```cpp
vector<int> v1 = {10, 20, 30};
vector<int> v2(v1);
```

Creates a copy of v1 in v2.

## 4. Important Vector Functions

### 1. push_back()

**Purpose:** Adds a new element at the end of the vector.

```cpp
vector<int> v = {10, 20, 30};

v.push_back(40);
v.push_back(50);
```

**Output:**
```text
10 20 30 40 50
```

### 2. pop_back()

**Purpose:** Removes the last element from the vector.

```cpp
vector<int> v = {10, 20, 30, 40};

v.pop_back();
```

**Output:**
```text
10 20 30
```

Note: pop_back() does not return the removed element.

### 3. front()

**Purpose:** Returns the first element of the vector.

```cpp
vector<int> v = {10, 20, 30, 40};

cout << v.front();
```

**Output:**
```text
10
```

### 4. back()

**Purpose:** Returns the last element of the vector.

```cpp
vector<int> v = {10, 20, 30, 40};

cout << v.back();
```

**Output:**
```text
40
```

### 5. at()

**Purpose:** Accesses an element using its index.

```cpp
vector<int> v = {10, 20, 30, 40};

cout << v.at(2);
```

**Output:**
```text
30
```

Note: Vector indexing starts from 0. at() performs bounds checking and throws an exception if the index is invalid.

### 6. size()

**Purpose:** Returns the total number of elements.

```cpp
vector<int> v = {10, 20, 30};

cout << v.size();
```

**Output:**
```text
3
```

### 7. empty()

**Purpose:** Checks whether the vector is empty.

```cpp
vector<int> v;

cout << v.empty();
```

**Output:**
```text
1
```

- 1 means true (empty).
- 0 means false (not empty).

### 8. clear()

**Purpose:** Removes all elements from the vector.

```cpp
vector<int> v = {10, 20, 30};

v.clear();

cout << v.size();
```

**Output:**
```text
0
```

## 5. Accessing Vector Elements

There are different ways to access elements.

### Using Index

```cpp
vector<int> v = {10, 20, 30, 40};

cout << v[0] << endl;
cout << v[1] << endl;
cout << v[2] << endl;
```

### Using at()

```cpp
cout << v.at(0);
```

### Using front() and back()

```cpp
cout << v.front();  // First element
cout << v.back();   // Last element
```

## 6. Traversing a Vector

Traversing means visiting each element of a vector one by one.

### Method 1: Normal For Loop

```cpp
vector<int> v = {10, 20, 30, 40};

for (int i = 0; i < v.size(); i++) {
    cout << v[i] << " ";
}
```

### Method 2: Range-Based For Each Loop

```cpp
vector<int> v = {10, 20, 30, 40};

for (int val : v) {
    cout << val << " ";
}
```

**Output:**
```text
10 20 30 40
```

Explanation:

- int: Data type of elements.
- val: Variable that stores a copy of the current element.
- v: Vector to traverse.

The loop automatically visits every element.

### Important: Modify Elements Using Reference

```cpp
vector<int> v = {10, 20, 30};

for (int &val : v) {
    val = val * 2;
}
```

**Output after modification:**
```text
20 40 60
```

Here, `int &val` creates a reference to the actual vector element instead of a copy.

## 7. Complete Revision Program

This program covers vector declaration, insertion, deletion, accessing and traversal.

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {

    // Declaration
    vector<int> v = {10, 20, 30, 40};

    // Display original vector
    cout << "Original Vector: ";

    for (int val : v) {
        cout << val << " ";
    }

    cout << endl;

    // Add element
    v.push_back(50);

    // Remove last element
    v.pop_back();

    // Access first and last elements
    cout << "First Element: " << v.front() << endl;
    cout << "Last Element: " << v.back() << endl;

    // Access using index
    cout << "Element at index 2: " << v.at(2) << endl;

    // Vector size
    cout << "Vector Size: " << v.size() << endl;

    // Check empty
    cout << "Is Empty: " << v.empty() << endl;

    // Final vector
    cout << "Final Vector: ";

    for (int val : v) {
        cout << val << " ";
    }

    cout << endl;

    return 0;
}
```

## 8. Time Complexity of Vector Functions

| Function | Time Complexity |
|---|---|
| push_back() | O(1) amortized |
| pop_back() | O(1) |
| front() | O(1) |
| back() | O(1) |
| at() | O(1) |
| size() | O(1) |
| empty() | O(1) |
| clear() | O(n) |

**Important:** push_back() is O(1) amortized because occasional memory reallocation can take O(n) time.

## 9. Important Points to Remember

1. Vector is a dynamic array.
2. Vector belongs to C++ STL.
3. Indexing starts from 0.
4. push_back() adds elements at the end.
5. pop_back() removes the last element.
6. front() returns the first element.
7. back() returns the last element.
8. at() accesses an element with bounds checking.
9. size() returns the number of elements.
10. empty() checks whether a vector has zero elements.
11. clear() removes all elements.
12. Accessing elements of an empty vector using front() or back() is invalid.

## 10. Practice Questions

Try solving these questions yourself:

1. Create an empty vector and insert 5 elements using push_back().
2. Print all elements using a range-based for loop.
3. Find the first and last elements of a vector.
4. Remove the last two elements using pop_back().
5. Find the size of a vector.
6. Check whether a vector is empty.
7. Create a vector of size 5 with all elements initialized to 10.
8. Multiply every vector element by 2 using a range-based for loop and reference.

## 11. Quick Revision

| Function | Use |
|---|---|
| push_back(x) | Add element at end |
| pop_back() | Remove last element |
| front() | First element |
| back() | Last element |
| at(i) | Access element at index |
| size() | Number of elements |
| empty() | Check if empty |
| clear() | Remove all elements |

---

**My DSA Learning Journey – Day 2**

Topic: C++ Vectors (STL)

Learning Goals:
- Understand dynamic arrays.
- Learn vector declaration and initialization.
- Understand important built-in functions.
- Practice vector traversal using range-based for loops.
- Build a strong foundation for solving DSA problems.

**Consistency over perfection. Keep Learning, Keep Coding!** 🚀