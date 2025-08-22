#include<iostream>
#include<set>
using namespace std;
int main() {
set<int> s;
s.insert(5);
s.insert(5);
s.insert(7);
s.insert(7);
s.insert(2);
s.insert(2);
for(auto i:s) {
    cout<< i <<endl;//ordered set
}cout<<endl;

cout<<*next(s.begin(), 1)<<endl;

s.erase(s.begin());
for(auto i:s) {
    cout<<i<<endl;
}cout<<endl;

cout<<s.count(5)<<endl;//whether 5 is present

set<int>::iterator itr=s.find(5);// Or simply `auto itr = s.find(5);`
cout<<"Value present at itr: "<<*itr<<endl;
}