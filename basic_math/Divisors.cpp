#include <bits/stdc++.h>
#include <vector>
using namespace std;

vector<int> divisors(int n){
    vector<int> ans;
    for(int i=1; i<=n; i++){
        if(n%i==0){
            ans.push_back(i);
        }
    }
    return ans;
}

int main(){
    int n;
    cout<<"Enter the number";
    cin>>n;
    vector<int> sol = divisors(n);
    for(int i=0; i<sol.size(); i++){
        cout<<sol[i]<<endl;
    }
}