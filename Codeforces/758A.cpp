#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<int>citizen(n);
    for(int &x:citizen) cin>>x;

    int mx = *max_element(citizen.begin(),citizen.end());
    int ans=0;
    for(int i=0;i<n;i++){
        if(citizen[i] < mx){
            ans += mx - citizen[i];
        }
    }
    cout<<ans<<endl;
    return 0;
}
