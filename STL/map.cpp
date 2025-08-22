#include<iostream>
#include<map>
using namespace std;                // Key-Value pairs
int main() { 
string s="as";
map<int, string> m;
m[1] = s;
m[13] = "three";
m[2] = "two";
m.insert({4, "four"});

for(auto i:m) {
    cout << i.first << " : " << i.second << endl; // ordered map
}cout<<endl;

cout<<m.count(13)<<endl; // whether 13 is present
m.erase(2); // erase key 2
for(auto i:m) {
    cout << i.first << " : " << i.second << endl; // ordered map
}cout<<endl;

auto it=m.find(4); // find key 4
for(auto i=it; i!=m.end(); i++) {
    cout << (*i).first<<endl; // print keys from found iterator to end
}
return 0;
}