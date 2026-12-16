# DSA Revision Notes – Arrays & Bitwise XOR

## 1. Find Largest and Second Largest Element

### Problem
Find the largest and second largest distinct elements in an array.

### Approach
Maintain two variables:
- `largest` – stores the largest element.
- `secondLargest` – stores the second largest distinct element.

### C++ Code

```cpp
#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int arr[] = {12, 35, 1, 10, 34, 1};
    int size = 6;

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
```

### Dry Run

Input: `{12, 35, 1, 10, 34, 1}`

| Element | Largest | Second Largest |
|---:|---:|---:|
| 12 | 12 | INT_MIN |
| 35 | 35 | 12 |
| 1 | 35 | 12 |
| 10 | 35 | 12 |
| 34 | 35 | 34 |
| 1 | 35 | 34 |

Output:
```text
Largest: 35
Second Largest: 34
```

### Important Concepts

**1. Why `largest = arr[0]`?**

We assume the first element is the largest initially and compare the remaining elements.

**2. Why `INT_MIN`?**

`INT_MIN` represents the minimum possible value of an `int` data type. It is used as an initial placeholder for secondLargest.

Header file:
```cpp
#include <climits>
```

**3. Why `else if`?**

When a new largest element is found:
- Previous largest becomes second largest.
- New element becomes largest.

Using `else if` prevents the same element from immediately becoming both largest and second largest.

**4. Why `arr[i] < largest`?**

This condition prevents duplicate largest values from becoming second largest.

Example:
```cpp
{10, 10, 20, 20, 30}
```
Largest = 30

Second Largest = 20

**5. What if second largest doesn't exist?**

Example:
```cpp
{10, 10, 10, 10}
```
Largest = 10

Second Largest = Does not exist.

Note: For fully robust handling, use a separate boolean variable to track whether a distinct second largest was found. `INT_MIN` can also be a valid array element.

---

## 2. LeetCode – Single Number

### Problem
Given a non-empty array of integers, every element appears twice except for one. Find that single element.

Example:
```text
Input:  [4, 1, 2, 1, 2]
Output: 4
```

### Approach: Bitwise XOR (`^`)

XOR is a bitwise operator that compares the binary bits of two numbers.

### XOR Truth Table

| A | B | A ^ B |
|---|---|---|
| 0 | 0 | 0 |
| 0 | 1 | 1 |
| 1 | 0 | 1 |
| 1 | 1 | 0 |

### Important XOR Properties

1. `a ^ a = 0`
   - Same numbers cancel each other.

2. `a ^ 0 = a`
   - XOR with zero keeps the number unchanged.

3. `a ^ b = b ^ a`
   - Order does not matter.

4. `(a ^ b) ^ c = a ^ (b ^ c)`
   - Grouping does not matter.

### C++ Solution

```cpp
class Solution {
public:
    int singleNumber(vector<int>& nums) {

        int ans = 0;

        for (int i = 0; i < nums.size(); i++)
        {
            ans = ans ^ nums[i];
        }

        return ans;
    }
};
```

### Dry Run

Input:
```cpp
{4, 1, 2, 1, 2}
```

| Step | Operation | Result |
|---|---|---:|
| Initial | ans = 0 | 0 |
| 1 | 0 ^ 4 | 4 |
| 2 | 4 ^ 1 | 5 |
| 3 | 5 ^ 2 | 7 |
| 4 | 7 ^ 1 | 6 |
| 5 | 6 ^ 2 | 4 |

Final Answer:
```text
4
```

### Why Does XOR Work?

Every duplicate number cancels itself because:

`a ^ a = 0`

The remaining single number stays unchanged because:

`a ^ 0 = a`

Therefore, only the unique number remains.

### Complexity Analysis

- Time Complexity: `O(n)` – We traverse the array once.
- Space Complexity: `O(1)` – We use only one extra variable (`ans`).

---

## 3. Quick Revision Checklist

- [ ] Find largest element in an array.
- [ ] Find second largest distinct element.
- [ ] Understand `INT_MIN`.
- [ ] Handle duplicate elements.
- [ ] Understand `else if`.
- [ ] Understand array boundary errors.
- [ ] Understand XOR truth table.
- [ ] Remember `a ^ a = 0`.
- [ ] Remember `a ^ 0 = a`.
- [ ] Solve LeetCode Single Number independently.

**Revision Goal:** Understand the logic and try writing both solutions without looking at the notes.