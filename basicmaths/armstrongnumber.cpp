#include <iostream>
#include<cmath>
using namespace std;

int count(int n){
    int cnt = 0;

    while (n>0)
    {
        cnt++;
        n/=10;
    }
    return cnt;
}

int main() {
    int n=153;
    int ori = n;
    int res = 0;

    int cnt = count(n);
    while(n>0){
        int a = n%10;
        res+=pow(a,cnt);
        n/=10;
    }

    if(res == ori){
        cout<<"armstrong number";
    }

    return 0;
}