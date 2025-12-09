#include <iostream>
#include<cmath>
using namespace std;

void printAllDiv(int n){
    for(int i=0;i<=n;i++) if(n%i == 0) cout<<i<<" ";
}

int main() {
    int n=36;
    printAllDiv(n);
    return 0;
}