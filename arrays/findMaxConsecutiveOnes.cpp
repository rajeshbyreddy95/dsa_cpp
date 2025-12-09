#include <iostream>
using namespace std;
void findMaxConsecutiveOnes(int arr[], int n){
    int count =0;
    int maxx =0;

    for(int i=0;i<n;i++){
        if(arr[i] == 1){
            count++;
            maxx = max(maxx, count);
        }else{
            count=0;
        }
    }
    cout<<maxx;
}
int main() {

    int arr[] = {1,1,0,1,1,1};
    int n = sizeof(arr)/sizeof(arr[0]);
    findMaxConsecutiveOnes(arr, n);
    
    return 0;
}