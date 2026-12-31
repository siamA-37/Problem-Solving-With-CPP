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
        string s;
        cin>>s;
        int mx=0,ans=0;
        for(int i=0;i<n;i++){
            if(s[i] == '.'){
                ans++;
                mx=max(mx,ans);
            }
            else{
                ans=0;
            }
        }
        if(mx >= 3){
            cout<<2<<endl;
        }
        else{
            int dot=count(s.begin(),s.end(),'.');
            cout<<dot<<endl;
        }
    }
    return 0;
}
