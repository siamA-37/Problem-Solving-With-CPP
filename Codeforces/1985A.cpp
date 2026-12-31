#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        string a;
        string b;
        cin>>a>>b;
        char c=a[0];
        a[0]=b[0];
        b[0]=c;
        cout<<a<<" "<<b<<endl;
    }
    return 0;
}
