#include <iostream>
using namespace std;


// brute force
void maxSubArraySum(int arr[], int n){
    int maxx = INT_MIN;

    for(int i=0;i<n;i++){
        int sum =0;
        for(int j=i;j<n;j++){
            sum+=arr[j];
            maxx=max(sum,maxx);
    }
        }
        

    cout<<maxx;
}
// optimal

void maxSubArraySumV2(int arr[], int n){
    int curr = arr[0];
    int maxx = arr[0];

    for(int i=1;i<n;i++){
        curr = max(arr[i],curr+ arr[i]);
        maxx = max(curr,maxx);
    }

    cout<<maxx;
}
int main() {
    int arr[] = {2, 3, 5, -2, 7, -4};
    int arr2[] = {-2, -3, -7, -2, -10, -4};
    int arr3[] = { -2, 1, -3, 4, -1, 2, 1, -5, 4};

    int n = sizeof(arr)/sizeof(arr[0]);
    int n2 = sizeof(arr2)/sizeof(arr2[0]);
    int n3 = sizeof(arr3)/sizeof(arr3[0]);
    maxSubArraySum(arr,n);
    cout<<endl;
    maxSubArraySum(arr2,n2);
    cout<<endl;
    maxSubArraySum(arr3,n3);

    cout<<endl;
    cout<<"Veriosn 2"<<endl;

    maxSubArraySumV2(arr,n);
    cout<<endl;
    maxSubArraySumV2(arr2,n2);
    cout<<endl;
    maxSubArraySumV2(arr3,n3);

    return 0;
}