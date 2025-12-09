#include<iostream>
#include<set>
using namespace std;

// sorted order
// underlying in red black tree
// memory usage less


int main(){
    multiset<int> s = {10,10,20};
    for(int x:s){
        cout<<x;
    }
    cout<<endl;
    cout<<s.count(10); //frequency of digit
}