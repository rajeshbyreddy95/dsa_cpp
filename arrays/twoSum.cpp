#include <iostream>
#include<set>
using namespace std;

// two sum:- Check if a pair with given sum exists in Array

// bruteforce
void twoSum(int arr[],int n, int target){
    for (int i = 0; i < n; i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j] == target){
                cout<<"YES "<<"index i"<<i<<" index j"<<j;
                return;
            }
        }
    }
    cout<<"NO";
    
}

// better
void twoSumV2(int arr[], int n, int target ){
    set<int> s;
    for(int i=0;i<n;i++){
        int rem = target- arr[i];
        if(s.find(rem) != s.end()){
            cout<<"YES";
            return;
        }else{
            s.insert(arr[i]);
        }
    }
    cout<<"NO";
}


int main() {
    int arr[] = {2,6,5,8,11};
    int n = sizeof(arr)/sizeof(arr[0]);

    twoSum(arr,n,14);
    cout<<endl;
    twoSumV2(arr,n,14);

    return 0;
}