#include <iostream>
using namespace std;

void longestSub(int arr[], int n, int sum){
    int max_length =0;
    for(int i=0;i<n;i++){
        int element_sum =0;
        int cnt =0;
        for(int j=i;j<n;j++){
            element_sum+= arr[j];
            cnt++;
            if(element_sum == sum){
                max_length = max(max_length,cnt);
            }

        }
        cnt =0;
    }
    cout<<endl;
    cout<<max_length;
}

int main() {
    int arr[] = {10,5,2,7,1,9};
    int arr2[] = {-3, 2, 1};
    int arr3[] = {-1, 1, 1};
    int n = sizeof(arr)/sizeof(arr[0]);
    int n2 = sizeof(arr2)/sizeof(arr2[0]);
    int n3 = sizeof(arr3)/sizeof(arr3[0]);
    longestSub(arr,n,15);
    longestSub(arr2,n2,6);
    longestSub(arr3,n3,1);
    return 0;
}