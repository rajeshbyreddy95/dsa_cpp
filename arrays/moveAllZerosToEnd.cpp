#include <iostream>
using namespace std;

// brute force
void moveAllZerosToEnd(int arr[], int n){
    vector<int> sol(n);
    int j=0;
    for(int i=0;i<n;i++){
        if(arr[i]!=0){
            sol[j] = arr[i];
            j++;
        }
    }

    for(int i=j;i<n;i++){
        sol[i] =0;
    }
    for(int x:sol){
        cout<<x<<" ";
    }

}

// optimal
void moveZeros(int arr[], int n){
    int j=0;
    for(int i=0;i<n;i++){
        if(arr[i] != 0){
            swap(arr[i], arr[j]);
            j++;
        }
    }
    
}
int main() {
    int arr[] = {1,0,2,3,0,4,0,1};
    int n= sizeof(arr)/sizeof(arr[0]);
    moveAllZerosToEnd(arr,n);

    moveZeros(arr,n);
    cout<<endl;
    for(int i:arr){
        cout<<i<<" ";
    }
    return 0;
}