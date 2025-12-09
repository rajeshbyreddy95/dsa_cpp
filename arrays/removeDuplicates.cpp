#include <iostream>
#include<set>
using namespace std;

// brute force
set<int> removeDuplicates(int arr[], int n){
    set<int> uniq(arr, arr+n);
    return uniq;
}

// optimal
int removeDup(int arr[], int n){
    int j=0;
    for(int i=1;i<n;i++){
        if(arr[i] != arr[j]){
            j++;
            arr[j] = arr[i];
        }
    }
    return j+1;
}
int main() {
    int arr[] = {1,2,2,3,4,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    set<int> sol = removeDuplicates(arr,n);
    for(int i:sol){
        cout<<i<<" ";
    }
    cout<<endl;
    int newSize = removeDup(arr, n);
    for(int i=0;i<newSize;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}