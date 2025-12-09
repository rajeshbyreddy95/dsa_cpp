#include <iostream>
using namespace std;

void printName(int n){
    if(n==0){
        return;
    }
    cout<<"Hello world "<<endl;
    printName(n-1);
}

int main() {
    int n=10;
    printName(n);
    return 0;
}