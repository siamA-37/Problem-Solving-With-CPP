#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,t;
    cin>>t;
    while(t--){
        cin>>n;
        int a=n%10;
        int b=n/10;
        cout<<a+b<<endl;
    }
    return 0;
}
