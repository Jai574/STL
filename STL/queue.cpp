#include<iostream>
#include<queue>
using namespace std;
int main() {                            // FIFO
queue<string> q;
q.push("hello");
q.push("world");
cout<<q.front()<<endl;
q.pop();
cout<<q.front()<<endl;
//q[i] or q.at(i) → ❌ Not allowed (no random access)
//Iterators (like .begin()) → ❌ Not available for std::queue
//Common member functions:
// q.size() → Returns the number of elements in the queue
// q.empty() → Checks if the queue is empty
// q.back() → Returns the last element
// q.front() → Returns the first element
// q.pop() → Removes the first element
// q.push(value) → Adds an element to the end of the queue

}