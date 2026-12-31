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
        vector<int>a(n);
        for(int &x:a){
            cin>>x;
        }
        int ans = __gcd(a[0],a[n-1]);
        cout<<ans<<endl;
    }
    return 0;
}
