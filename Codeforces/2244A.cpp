#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string lines;
        cin>>lines;
        int mx=0,curr=0;
        for(char x:lines){
            curr=(x == '#') ? curr+1:0;
            mx=max({mx,curr});
        }
        cout<<(mx+1)/2<<endl;
    }
    return 0;
}
