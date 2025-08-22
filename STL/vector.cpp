#include<iostream>
#include<vector>
using namespace std;
int main() {
   vector<int> v;    
    cout<<v.capacity()<<endl;
    v.push_back(1); // Adding elements to the vector
    cout<<v.at(0)<<endl;
    // capacity() returns total capacity of vector.It doubles when it reaches the limit
    //size() returns the number of elements stored in the vector
    /* pop_back() removes the last element 
    front() and back() exist
     clear() : size becomes 0, capacity same
     */

     vector<int> v2(5, 10); // Initializing vector with 5 elements, each of value 10
     for(int i:v2) {
        cout<<i<<" ";
     }

     vector<int> v3(v2); // Copying vector v2 to v3
     // both are independent thereafter.
return 0;
}
/*
vec.insert(position, first, last);
position: iterator in vec where insertion begins.
first, last: range of elements to insert (from another container or array).

vector<int> nums1 = {1, 2, 3};
vector<int> nums2 = {4, 5, 6};
// Merge nums2 into nums1
nums1.insert(nums1.end(), nums2.begin(), nums2.end());

| Usage                        | Meaning                                  |
| ---------------------------- | ---------------------------------------- |
| `v.insert(pos, val)`         | Insert one value `val` at position `pos` |
| `v.insert(pos, count, val)`  | Insert `count` copies of `val`           |
| `v.insert(pos, first, last)` | Insert a range of values                 |
*/


/*
#include <vector>
#include <algorithm>
using namespace std;
vector<int> v = {1, 2, 3, 2, 4};
// Remove all occurrences of 2
v.erase(remove(v.begin(), v.end(), 2), v.end());
// Now v = {1, 3, 4}
remove(...) shifts all values that are not equal to 2 to the front.
erase(...) removes the remaining "garbage" at the end.
*/

/*
vector<int> v = {10, 20, 30, 40};
v.erase(v.begin() + 2); // removes 30 (index 2)
*/

/*
v.erase(v.begin() + 1, v.begin() + 3); // removes elements at index 1 and 2
*/