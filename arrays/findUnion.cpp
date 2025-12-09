#include <iostream>
#include<map>
using namespace std;

// union of two sorted arrays

// bruteforce
void findUnionOf(int arr1[], int arr2[], int m, int n){
    map<int, int> frq;
    vector<int> sol;
    for(int i=0;i<m;i++){
        frq[arr1[i]]++;
    }
    for(int i=0;i<n;i++){
        frq[arr2[i]]++;
    }

    for(auto x: frq){
        sol.push_back(x.first);
    }
    for(int x:sol){
        cout<<x<<" ";
    }
}

// optimal
void findUnion(int arr1[], int arr2[], int m, int n){
    vector<int> uni;
    int i=0;
    int j=0;
    while (i<m && j<n)
    {
        if(arr1[i] < arr2[j]){
            if(uni.empty() || uni.back() != arr1[i]){
                uni.push_back(arr1[i]);
            }
            i++;
        }else{
            if(uni.empty() || uni.back() != arr2[j]){
                uni.push_back(arr2[j]);
            }
            j++;
        }
    }

    while (i<m)
    {
       if(uni.empty() || uni.back() != arr1[i]){
                uni.push_back(arr1[i]);
            }
            i++;
    }

    while(j<n){
         if(uni.empty() || uni.back() != arr2[j]){
                uni.push_back(arr2[j]);
            }
            j++;
    }

    for(int x: uni){
        cout<<x<<" ";
    }
}
int main() {
    int arr1[] ={1,2,3,4,5};
    int arr2[] = {2,3,4,4,5};
    int m = sizeof(arr1)/sizeof(arr1[0]);
    int n = sizeof(arr2)/sizeof(arr2[0]);
    findUnionOf(arr1,arr2,m,n);
    cout<<endl;
    findUnion(arr1,arr2,m,n);
    return 0;
}