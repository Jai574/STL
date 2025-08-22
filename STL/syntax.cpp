#include<iostream>
using namespace std;
int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    cout << "You entered: " << num<< endl;
    cout << "Hello, World!";
    return 0;
}

/*for (const auto& num : nums) {
    sum += num;
}
    🔸 const auto& num:
Part	Meaning
const	We will not modify the element during iteration
auto	Compiler automatically infers the type (e.g., int if nums is vector<int>)
&	    Use a reference to avoid copying each element (faster for big types)
num	    The name we give to each item during the loop

Together:
const auto& num means: “For each element num in nums, by reference, read-only.”

✅ Summary Table:
Syntax	        Copies data?	Modifiable?	Efficiency	    Best use case
    auto num	✅ Yes	        ✅ Yes	❌ Slower	    Rare, unless copying needed
    auto& num	❌ No	        ✅ Yes	✅ Fast	        Modify elements
const auto& num	❌ No	        ❌ No	✅ Fast	        Read-only access (best default)
*/

/* .end() is used to get the end iterator of a container, like a vector or list or map (does not work with arrays and strings).
It points to one past the last element, so you can't dereference it.
*/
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