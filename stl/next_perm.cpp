#include<iostream>
#include<algorithm>
using namespace std;





int main(){

    vector<int> v{1,2,3};

    sort(v.begin(), v.end());

    do
    {
       for(int x:v){
        cout<<x<<" ";
        
       }
       cout<<endl;
    } while (next_permutation(v.begin(), v.end()));
    

    return 0;
}