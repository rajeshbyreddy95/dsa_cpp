#include <iostream>
using namespace std;


// brute force
int gcd(int n1, int n2){
    int res =1;

    for(int i=1;i<=min(n1,n2);i++){
        if(n1%i == 0 && n2%i==0){
           res=i;
        };
    }

    return res;

}


// optimal 

int gcd2(int a, int b){
    while (b!=0)
    {
        int temp =b;
        b = a%b;
        a=temp;
    }

    return a;
    
}

int main() {
    cout<<gcd(6,12);
    cout<<gcd2(6,12);
    return 0;
}