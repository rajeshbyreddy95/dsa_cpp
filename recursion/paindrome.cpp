#include <iostream>
using namespace std;

bool pal(int l, string s, int r){
    if(l>=r){
        return true;
    }
    if(s[l] != s[r]){
        return false;
    }
    return pal(l+1,s,r-1);
    
};

int main() {
    string s ="abba";
    int n = s.size();

    if(pal(0,s,n-1)){
        cout<<"palindrome";
    };

    return 0;
}