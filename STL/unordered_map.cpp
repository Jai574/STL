                            // also called hash table or hash map.
                
/*
| Operation       | Time (Average) |
| --------------- | -------------- |
| Insert          | O(1)           |
| Access (`[]`)   | O(1)           |
| Search (`find`) | O(1)           |
| Delete          | O(1)           |
Worst case time: O(n) — when hash collisions occur (rare if well implemented).
*/  
/*
 When to Use Hash Maps?
You need fast lookup, insertion, or deletion.

You want to count frequencies.

You want to map one value to another.
*/
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    vector<int> nums = {1, 2, 2, 3, 1, 4};
    unordered_map<int, int> freq;
    for (int num : nums) {
        freq[num]++;
    }

    for (auto pair : freq) {
        cout << pair.first << " occurs " << pair.second << " times\n";
    }
}
/*
| Feature              | `unordered_map` (hash map) | `map` (binary tree)      |
| -------------------- | -------------------------- | ------------------------ |
| Underlying Structure | Hash Table                 | Red-Black Tree           |
| Time (avg)           | O(1)                       | O(log n)                 |
| Maintains Order?     | ❌ No                       | ✅ Yes (sorted keys)      |
| Use when             | You want **speed**         | You want **sorted keys** |
*/