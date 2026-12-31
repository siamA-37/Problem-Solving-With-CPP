#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<int>gas(n);
        for(int i=0;i<n;i++) cin>>gas[i];
        int ans=gas[0];
        for(int i=1;i<n;i++){
            ans = max(ans,gas[i] - gas[i-1]);
        }

        ans = max(ans,2*(x - gas[n-1]));
        
        cout<<ans<<endl;
    }
    return 0;
}
