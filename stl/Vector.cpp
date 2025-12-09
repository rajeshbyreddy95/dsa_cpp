#include<iostream>
#include<vector>
using namespace std;




int main(){
    vector<int> v(4);
    for(int x:v){
        cout<<x<<" ";
    }

    for(int i=0;i<v.size();i++){
        cout<<"enter a digit "<<endl;
        cin>>v[i];
    }
    for(int x:v){
        cout<<x<<" ";
    }

    // ascending order
    sort(v.begin(),v.end());


    // descending order
    sort(v.rbegin(), v.rend());

    for(int x:v){
        cout<<x<<" ";
    }

    v.insert(v.begin(),3);




}