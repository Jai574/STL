/*
| Big-O          | Name              | Example Use Cases                           |
| -------------- | ----------------- | ------------------------------------------- |
| **O(1)**       | Constant Time     | Hashing, accessing array element            |
| **O(log n)**   | Logarithmic Time  | Binary search, divide & conquer steps       |
| **O(√n)**      | Square Root Time  | Primality check (trial division)            |
| **O(n)**       | Linear Time       | Simple loops over array, traversal          |
| **O(n log n)** | Linearithmic Time | Efficient sorts (MergeSort, QuickSort avg)  | Okay for n up to 10^6
| **O(n²)**      | Quadratic Time    | Nested loops (Bubble sort, Insertion sort)  | okay for n up to 10^3
| **O(n³)**      | Cubic Time        | Triple nested loops (Matrix multiplication) | okay for n up to 10^2
| **O(2^n)**     | Exponential Time  | Recursion without memo (subset, TSP brute)  | okay for n up to 20
| **O(n!)**      | Factorial Time    | Permutations, brute-force backtracking      | okay for n up to 10
*/

/*
| Feature / Operation   | `map` (Red-Black Tree)                     | `unordered_map` (Hash Table)                       |
| --------------------- | ------------------------------------------ | -------------------------------------------------- |
| **Insert**            | O(log n)                                   | O(1) average, O(n) worst case                      |
| **Find/Search**       | O(log n)                                   | O(1) average, O(n) worst case                      |
| **Erase (by key)**    | O(log n)                                   | O(1) average, O(n) worst case                      |
| **Order of keys**     | Sorted (ascending by default)              | No ordering (arbitrary)                            |
| **Lower/Upper bound** | O(log n)                                   | Not supported                                      |
| **Space overhead**    | Lower                                      | Higher (due to hash buckets)                       |
| **Use case**          | When you need sorted data or range queries | When you need fastest key lookups with no ordering |
*/