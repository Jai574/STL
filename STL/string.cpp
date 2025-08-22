/*
string s = "hello";
// Accessing characters
char ch = s[1];  // 'e'
// Length
cout << s.length();  // 5
// Concatenation
string full = s + " world";  // "hello world"
// Substring
string sub = s.substr(1, 3) [(pos, len)];  // "ell"
// Append
s += "!" OR s.append("!");  // "hello!"
// Push back
s.push_back('!');  // "hello!!"  (push_back adds a single character at the end)
// Comparison
if (s == "hello!") cout << "Match";
// Search
size_t pos = s.find("lo");  // returns 3
// Erase
s.erase(1, 2);  // removes 2 chars from index 1 → becomes "hlo!"
*/
/*
| Operation | Function                                            |
| --------- | --------------------------------------------------- |
| Length    | `s.size()` / `s.length()`                           |
| Substring | `s.substr(start, len)`                              |
| Search    | `s.find("abc")`                                     |
| Replace   | `s.replace(pos, len, "new")`                        |
| Insert    | `s.insert(pos, "abc")`                              |
| Erase     | `s.erase(pos, len)`                                 |
| Reverse   | `reverse(s.begin(), s.end())` (needs `<algorithm>`) |
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    cout << "Enter your name: ";
    getline(cin, name);  // reads full line including spaces
    cout << "Hello, " << name << "!\n";
    cout << "Your name has " << name.length() << " characters.\n";

    if (name.find("a") != string::npos) {
        cout << "Your name contains the letter 'a'.\n";
    }
}
/* with strings, you can use .begin() and .end() to get iterators to the start and end of the string.
.find(char) returns the index, not the iterator, unlike with maps or vectors.
*/
/* erase() expects either:
A position/index (size_t)
An iterator
| Usage               | Effect                            |
| ------------------- | --------------------------------- |
| `s.erase(pos, len)` | Erase `len` characters from `pos` |
| `s.erase(pos)`      | Erase from `pos` to end           |
| `s.erase(it)`       | Erase a character using iterator  |
| `s.erase(it1, it2)` | Erase range from `it1` to `it2`   |
*/
/*size_t is an unsigned integer type used to represent sizes and indexes of containers and arrays.
It's returned by functions like .size(), .length(), .find(), and so on.*/