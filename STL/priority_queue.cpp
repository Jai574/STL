#include<iostream>
#include<queue>
using namespace std;
int main() {
    priority_queue<int> maxi;//max heap
    // by default, greatest value is the first element.

    //min heap
    priority_queue<int,vector<int>, greater<int> > mini;
    maxi.push(1);
    maxi.push(3);
    maxi.push(2);
    int n=maxi.size();
    for (int i=0; i<n;i++) {
        cout<<maxi.top()<<" ";
        maxi.pop();
        
    }cout<<endl;


    mini.push(2);
    mini.push(1);
    mini.push(5);
    for (int i=0; i<n;i++) {
        cout<<mini.top()<<" ";
        mini.pop();
        
    }cout<<endl;
    
   cout<<"is it empty?? " <<mini.empty();
}