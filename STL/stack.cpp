#include<iostream>
#include<stack>
using namespace std;
int main() {

stack<string> s;                    // FILO or LIFO
   
s.push("Hello");
s.push("World");

cout << s.top() << endl;
s.pop(); // Removes the top element
cout << s.top() << endl; // Displays the new top element after pop
/*common member functions
s.size()
empty()
s.at() not allowed
*/
}