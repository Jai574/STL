#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main() {
vector<int>v;
v.push_back(1);
v.push_back(3);
v.push_back(6);
v.push_back(7);
cout<<*max_element(v.begin(), v.end())<<endl; // returns the maximum value in the vector
cout<<binary_search(v.begin(), v.end(), 6)<<endl; // returns true if 6 is present
cout<<lower_bound(v.begin(), v.end(), 6)-v.begin()<<endl; // returns index of first occurrence of 6
cout<<upper_bound(v.begin(), v.end(), 6)-v.begin()<<endl; // returns index of first element greater than 6

/*lower_bound(v.begin(), v.end(), 6) returns an iterator pointing to the first element in the vector that is not less than 6 
(i.e., the first element that is ≥ 6).
Subtracting v.begin() from this iterator gives the index of that element in the vector.
So, this line prints the index of the first occurrence of 6 in v.
In your vector:
v = {1, 3, 6, 7}
The first element ≥ 6 is at index 2, so the output will be 2.*/

/*
| Term        | Meaning                              | Comparison |
| ----------- | ------------------------------------ | ---------- |
| Lower Bound | First position where `val >= target` | ≥ target   |
| Upper Bound | First position where `val > target`  | > target   | */

int a=2,b=4;
cout<<max(a,b)<<endl;
cout<<min(a,b)<<endl;
swap(a,b);

string s="asdf";
reverse(s.begin(), s.end()); // reverses the string
cout<<s<<endl;

rotate(v.begin(), v.begin()+2, v.end());// TC: O(n)
cout<<"After rotation: "<<endl;
for(int i:v){
    cout<<i<<" ";
}cout<<endl;
/*
| Use Case                           | Example                                           |
| ---------------------------------- | ------------------------------------------------- |
| Rotate array to the left           | `rotate(arr.begin(), arr.begin() + k, arr.end())` |
| Rotate array to the right          | `rotate(arr.begin(), arr.end() - k, arr.end())`   |
| Check for **rotated sorted array** | Rotate sorted array and compare                   |
| Simulate **circular behavior**     | Like shifting clock hands                         |
*/

sort(v.begin(),v.end()); // sorts the vector in ascending order
for(int i:v){
    cout<<i<<" ";
}/*sort() is based on intro sort
intro sort is a combination of quick, heap, insertion sort.*/
}
