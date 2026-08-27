#include<bits/stdc++.h>
using namespace std;

int GcdBruteForce(int n1, int n2){
    int GCD=1;
    for(int i=1; i<=min(n1, n2); i++){
        if(n1%i==0 && n2%i==0){
            GCD=i;
        }
    }
    return GCD;
}

int GcdBetter(int n1, int n2){
    for(int i=min(n1,n2); i>0; i--){
        if(n1%i==0 && n2%i==0){
            return i;
        }
    }
    return 1;
}

int main(){
    cout<<"GCD of two numbers"<<endl;
    int n1, n2;
    cout<<"Enter the 1st number: ";
    cin>>n1;
    cout<<"\nEnter the second number: ";
    cin>>n2;
    int gcd = GcdBruteForce(n1, n2);
    cout<<"\nGCD of two numbers is: "<<gcd;
    int OptiGcd=GcdBetter(n1, n2);
    cout<<"\nGCD Optimal: "<<OptiGcd;
}