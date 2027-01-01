#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    string ss = "";
    cin>>n;
    if(n == 0){
        cout<<"ATCODER"<<endl;
    }
    
    else{
        for(int i=1;i<=n;i++){
            ss+="AR";
            if(i == n){
                ss+="C";
            }
        }
        cout<<ss<<endl;
    }
    
    return 0;
}
