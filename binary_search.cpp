#include<vector>
using namespace std;

int binarySearch(vector<int>& arr, int target) {
    int low = 0, high = arr.size() - 1;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            low = mid + 1;  // go right
        else
            high = mid - 1; // go left
    }

    return -1; // target not found
}
/*
| Feature          | Binary Search                                     |
| ---------------- | ------------------------------------------------- |
| Requires sorted? | ✅ Yes                                             |
| Time complexity  | O(log n) ✅ Efficient                              |
| Use cases        | Search, optimization, finding min/max index, etc. |
| Limitations      | Only works on sorted arrays or vectors            |
*/
