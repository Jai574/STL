#include<bits/stdc++.h>
using namespace std;

int f(int n, vector<int>& dp) {
    if(n<=1) return n; // base case
    if(dp[n]!=-1) return dp[n]; // check if already computed
    return dp[n] = f(n-1, dp) + f(n-2, dp); // store
}
int main() {
    int n;
    cin>> n;
    vector<int>dp(n+1,-1);
    cout<<f(n,dp);// output is the nth term, not the entire series

    return 0;
}

 