#include <iostream>
using namespace std;

void merge(int arr[], int leftArray[], int rightArray[], int left, int right){
    int i=0,j=0,k=0;
    while(i<left && j<right){
        if(leftArray[i] <= rightArray[j]){
            arr[k++] = leftArray[i++];
        }else{
            arr[k++] = rightArray[j++];
        }
    }
    // do for remain elements
    while (i<left)
    {
        arr[k++] = leftArray[i++];
    }
    while (j<right)
    {
        arr[k++] = rightArray[j++];
    }
}

void mergeSort(int arr[], int n){
    // base case
    if(n<2){
        return;
    }
    // devide arrays as left and right
    int mid = n/2;
    int* leftArray = new int[mid];
    int* righArray = new int[n-mid];

    // copy elements
    for(int i=0;i<mid;i++){
        leftArray[i] = arr[i];
    }
    for(int i=mid;i<n;i++){
        righArray[i-mid] = arr[i];
    }
    // sort
    mergeSort(leftArray, mid);
    mergeSort(righArray,n-mid);
    // merge
    merge(arr, leftArray,righArray,mid,n-mid);
}
int main() {

    int arr[] = {7,3,9,5,4,8,0,1};
    int n = sizeof(arr)/sizeof(int);

    mergeSort(arr,n);

    for(int i:arr){
        cout<<i<<" ";
    }
    return 0;
}