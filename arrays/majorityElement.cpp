#include <iostream>
using namespace std;


int majorityElement(int arr[], int n){
    for(int i=0;i<n;i++){
        int count =0;
        int cur = arr[i];
        for(int j=0;j<n;j++){
            if(arr[j] == cur){
                count++;
            }
        }
        if(count > n/2){
            cout<<arr[i];
            return 1;
        }
    }
    return 0;
}
int main() {
    int arr[] = {7, 0, 0, 1, 7, 7, 2, 7, 7};
    int n = sizeof(arr)/sizeof(arr[0]);
    majorityElement(arr,n);
    return 0;
}