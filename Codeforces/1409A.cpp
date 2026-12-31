#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a,b,t;
    cin>>t;
    while(t--){
        cin>>a>>b;
        int d=abs(a-b);
        int moves = (d+9)/10;
        cout<<moves<<endl;
    }
    return 0;
}
