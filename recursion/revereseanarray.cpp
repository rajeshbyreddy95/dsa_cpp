#include <iostream>
using namespace std;

void reverse(int arr[],int n){
    if(n==0){
        return;
    }
    cout<<arr[n-1];
    reverse(arr, n-1);
}
int main() {
    int arr[] = {1,2,4,5};
    reverse(arr,sizeof(arr)/sizeof(int));
    return 0;
}