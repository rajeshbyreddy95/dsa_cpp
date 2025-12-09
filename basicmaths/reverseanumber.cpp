#include <iostream>
using namespace std;

int main() {
    int n=12045;
    do
    {
      int a = n%10;
      cout<<a;
      n/=10;
    } while (n>0);
    
    return 0;
}