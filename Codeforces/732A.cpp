#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k,r,count=0;
    cin>>k>>r;
    for(int i=1;i<=10;i++){
        if(k*i % 10 == 0 || k*i % 10 == r){
            count = i;
            break;
        }
    }
    cout<<count<<endl;

    return 0;
}
