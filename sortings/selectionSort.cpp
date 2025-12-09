#include <iostream>
using namespace std;

void selectionS(int arr[], int n){
    
    for(int i=0;i<n-1;i++){
        int min = i;
        for(int j=i+0;j<n;j++){
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        swap(arr[i],arr[min]);
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

int main() {
    int arr[] = {7,4,10,8,3,1};
    int n = sizeof(arr)/sizeof(int);
    selectionS(arr, n);
    return 0;
}