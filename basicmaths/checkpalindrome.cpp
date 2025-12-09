#include <iostream>
using namespace std;

bool checkPalindrome(int n){
    int ori =n;
    int rev =0;
    do
    {
       int a = n%10;
       rev = (rev * 10)+a;
       n/=10;

        /* code */
    } while (n>0);


    if(rev == ori){
       return true;
    }

    return false;
    
}

int main() {
    int n = 45543;
    int n2 = 4554;

    if (checkPalindrome(n))
    {
        cout<<"its palindrome";
    }else{
        cout<<"its not palindrome";
    }
    cout<<endl;
    if (checkPalindrome(n2))
    {
        cout<<"its palindrome";
    }else{
        cout<<"its not palindrome";
    }
    

    

    return 0;
}