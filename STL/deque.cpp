#include<iostream>
#include<deque>
using namespace std;
int main() {
deque<int> d;
d.push_back(1);
d.push_front(2);
d.at(0);
for (int i:d) {
    cout<<i<<endl;
}
//pop_back() removes the last element
//pop_front() removes the first element
//d.max_size() returns the maximum size of the deque
// d.resize(5); // Resizes the deque to 5 elements, filling with default
//cout<<d.at(1)<<endl; // Accessing the second element using at()
// d.front() returns the first element
// d.back() returns the last element
// d.empty() checks if the deque is empty
// d.size() returns the number of elements in the deque
//d.erase(d.begin(), d.end()); // removes all elements
// d.clear(); // clears the deque, size becomes 0 but capacity remains same
d.erase(d.begin(),d.begin()+1); // removes the first element
for (int i:d) {
    cout<<i<<" ";
}
}