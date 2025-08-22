#include<iostream>
#include<list>
using namespace std;
int main() {
    list<int> l;
    l.push_back(1); // Adding elements to the list
    l.push_front(2); // Adding elements to the front of the list
    
    for (int i : l) {
        cout<<i<<" ";
    }
    //common list member functions
    
   l.pop_back(); // Removes the last element
   l.pop_front(); // Removes the first element
   l.clear(); // Clears the list
   l.erase(l.begin()); // Removes the first element
   l.size(); // Returns the number of elements in the list
   l.empty(); // Checks if the list is empty
   l.front(); // Returns the first element
   l.back(); // Returns the last element
    l.insert(l.begin(), 3); // Inserts 3 at the beginning
    l.insert(l.end(), 4); // Inserts 4 at the end
    l.max_size();
    l.resize(5); // Resizes the list to 5 elements, filling with default values
    l.sort(); // Sorts the list
    l.reverse(); // Reverses the list
    l.unique(); // Removes consecutive duplicate elements
    //l.at(1); // Accesses the second element (not available in list, use iterator instead)
    /*list<int> l = {10, 20, 30, 40};
    int index = 2;
    auto it = l.begin();
    advance(it, index);
    cout << *it << endl;  // prints 30
    */
}