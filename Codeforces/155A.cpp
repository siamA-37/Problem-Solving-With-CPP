#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<int>contest(n);
    for(int i=0;i<n;i++){
        cin>>contest[i];
    }
    int mx=contest[0],amazing = 0;
    int mn=contest[0];
    int low=contest[0],high=contest[0];

    for(int i=1;i<n;i++){
        mx = max({high , contest[i]});
        mn = min({low , contest[i]});
        if(mx > high){
            amazing++;
            high = mx;
        }
        if(low > mn){
            amazing++;
            low = mn;
        }
    }
    cout<<amazing<<endl;
    return 0;
}
