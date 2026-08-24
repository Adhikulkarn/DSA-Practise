#include <bits/stdc++.h>
using namespace std;

int reverse(int n){
    int invert=0;
    while(n>0){
        int lastdigit = n%10;
        invert = invert*10 + lastdigit;
        n=n/10;
    }
    return invert;
}

int palindrome(int n){
    int invert = reverse(n);
    if(n==invert){
        cout<<"The given integer is a palindrome";
    }
    else{
        cout<<"The given integer is not a palindrome";
    }
    return 0;
}

int main(){
    int n;
    cout<<"Enter the number";
    cin>>n;
    palindrome(n);
}