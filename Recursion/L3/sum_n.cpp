#include<iostream>
// Parameterised recursion
using namespace std;
int sum(int n,int summ=0) {
  if (n<1) return summ;
  sum(n-1,summ+n);
}
int main() {
int a=sum(4);
cout<<a;
return 0;
}

// Functional recursion

int f(int n) {
    if(n==1) return 1;
    return n+f(n-1);
}



