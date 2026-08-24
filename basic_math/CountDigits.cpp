#include <bits/stdc++.h>
using namespace std;

int CountNumber_BruteForce(int n){
    int count =0;
    while(n>0){
        count++;
        n=n/10;
    }
    return count;
}

int OptimalSolution(int n){
    int cout = (int)(log10(n)+1);
    return cout;
}

int main(){
    int n;
    cout<<"Enter a number"<<endl;
    cin>>n;
    int digits = CountNumber_BruteForce(n);
    cout<<"The total count of digits is: "<<digits<<endl;


    int digitsO = OptimalSolution(n);
    cout<<"The total count of digits is: "<<digitsO<<endl;
    return 0;
}

