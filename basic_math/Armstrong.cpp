#include <bits/stdc++.h>
using namespace std;

int size(int n){
    int k = 0;
    while(n>0){
        k++;
        n=n/10;
    }
    return k;
}

void Armstrong(int n){
    int k = size(n);
    int sum=0;
    int temp = n;
    while(temp>0){
        int lastdig=temp%10;
        sum=sum+pow(lastdig, k);
        temp=temp/10;
    }
    cout<<sum;
    if(sum==n){
        cout<<"\nThe given number is an armstrong number";
    }
    else{
        cout<<"\nThe given number is not an armstromg number";
    }
}

int main(){
    int n;
    cout<<"Enter the Number";
    cin>>n;
    Armstrong(n);
}