#include<iostream>
using namespace std;
#include<deque>
void f(int n,deque<int>&v);
int main() {
    int n;
    cin>> n;
    deque<int>v;
    f(n,v);
    for(int i:v) {
        cout<<i<<endl;
    }
    return 0;
}
void f(int n,deque<int>&v) {
    
    if (n==1) {
       v.push_front(n);       
        return;
    }
    
    f(n-1,v);
    v.push_front(n); 
    return;
}

/*void f(int n,int a);
int main() {
    int n;
    cin>> n;
    int a=n;
    f(n,a);
    return 0;
}
void f(int n,int a) { 
    if (n==1) {
        cout<<1<<endl; (here, a-n+1=1)
        return;
    }
    f(n-1,a);
    cout<< a-n+1<<endl;
    return;
}*/

/*
this is a better way to do it.
 void f(int n) {       
if(n<1) return; 
cout<<n<<endl;
f(n-1);
}

int main() {
    int n;
    cin>> n;
    f(n);
    return 0;
}
    OR
    void f(int i, int n) {
if(i<1) return; 
cout<<i<<endl;
f(i-1, n);
}

int main() {
    int n;
    cin>> n;
    f(n, n);
    return 0;
}
     USING BACKTRACKING (NOT USING f(i-1,n))
void f(int i, int n) { 
if(i>n) return;
f(i+1, n);
cout<<i<<endl;
}

int main() {
    int n;
    cin>> n;
    f(1, n);
    return 0;
}*/