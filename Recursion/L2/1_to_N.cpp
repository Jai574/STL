#include<iostream>
using namespace std;

void f(int n);
int main() {
    int n;
    cin>> n;
    f(n);
    return 0;
}
void f(int n) {
    if (n==1) {
        cout<<1<<endl;
        //return 1;
        return;
    }
    //int s=f(n-1);
    f(n-1);
    cout<< n<<endl;
    //return n;
    return;
}
// here return value is actually never being used. 
// so return value could be anything; not necessarily n.
// better to use void fn type.

// this is a better way to do it.
/* void f(int i, int n) {
if(i>n) return;
cout<<i<<endl;
f(i+1, n);
}

int main() {
    int n;
    cin>> n;
    f(1, n);
    return 0;
}
    USING BACKTRACKING (NOT USING f(i+1,n))
void f(int i, int n) { 
if(i<1) return;
f(i-1, n);
cout<<i<<endl;
}

int main() {
    int n;
    cin>> n;
    f(n, n);
    return 0;
}*/
