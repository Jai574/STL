#include<iostream>
#include<array>
using namespace std;
int main() {

    int arr[3]= {1, 2, 3};
    array<int, 3> arr2 = {4, 5, 6};

    // int size = arr2.size();
    // for(int i=0; i < size; i++) {
    //     cout << arr2[i] << endl;
    // }
    for(int i:arr) {
    cout<<i<<endl;
}
    cout << "2nd index: " << arr2.at(2) << endl;
// or simply arr2[2]

// arr.empty() to check if empty or not 
// arr.front() to get first element
// arr.back() to get last element
}