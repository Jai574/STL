#include <iostream>
#include<vector>
using namespace std;
class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string>answer(n);
    for(auto i=1; i<=n; i++) {
        if (i%15==0) {
            answer[i]="FizzBuzz";
        }
        else if (i%3==0) {
            answer[i]="Fizz";
        }
        else if (i%5==0) {
            answer[i]="Buzz";
        }
        else answer[i]=to_string(i);
    }
    return answer;
    }
};
int main() {
    int n;
    cin>> n;
 Solution sol;
 vector<string> result = sol.fizzBuzz(n);
 for(const string& s : result) {
     cout << s << " ";
 }
 return 0;
}