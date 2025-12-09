#include<iostream>
#include<unordered_set>
#include<vector>
using namespace std;

// unordered_set is a hash-based container that stores unique elements (no duplicates) in no particular order.
// It is faster than set for most operations, because it uses a hash table internally.
/*

| Feature                    | Description                      |
| -------------------------- | -------------------------------- |
| Order                      | No order (completely random)     |
| Unique elements?           | YES                              |
| Duplicates allowed?        | NO                               |
| Underlying DS              | Hash Table                       |
| Average time complexity    | **O(1)** for insert, find, erase |
| Worst-case time complexity | **O(n)** (rare)                  |


When to use unordered_set?

Use it when:

You need to check presence of an element very fast.

Order does NOT matter.

You want to remove duplicates quickly.

Example uses:

Find duplicates in array

Frequency counting (with unordered_map)

Fast membership check
*/

int checkArrayHasDups(vector<int> v){
    unordered_set<int> s;

    for(int x:v){
        if(s.count(x)){
            cout<<"duploicate exist ";
            return 0;
        }
        s.insert(x);

    }
    return 0;
};

void removeDuplicates(vector<int> arr){
    unordered_set<int> set(arr.begin(), arr.end());
    for(int x:set){
        cout<<x<<endl;
    };
}


int main(){

    unordered_set<int> s;
    s.insert(10);
    s.insert(30);
    s.insert(40);
    s.insert(50);
   

    for(int x: s) cout<< x <<" ";
// Remove element
    s.erase(10);

    for(int x: s) cout<< x <<" ";
// Returns 1 if exists, otherwise 0
    cout<<s.count(30);
    cout<<endl;
    // find()
    auto it = s.find(30);
    if(it != s.end()){
        cout<<"found";
    }
cout<<endl;
    cout<<"number of elements in this array is "<<s.size();

    if(s.empty()){
        cout<<endl;
        cout<<"array is empty ";
    }

    cout<<endl;
    cout<<*s.begin();

    vector<int> v{1,2,3,2,1,5};
    removeDuplicates(v);
    checkArrayHasDups(v);

    cout<<s.count(20);

    return 0;
}