#include <iostream>
using namespace std;

void printOneToN(int n){
    if(n==10){
        return;
    }
    cout<<n<<" ";
    printOneToN(n+1);
}
int main() {
    int n=1;
    printOneToN(n);
    return 0;
}