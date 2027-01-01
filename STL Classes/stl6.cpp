#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        map<string,int> mp;
        for(int i=0;i<n;i++){
            string s;
            cin>>s;
            mp[s]++;
        }
        int cnt=0;
        for(auto x:mp){
            if(x.second == 2){
                cnt++;
            }
        }
        for(auto x:mp){
            if(x.second == 2){
                cout<<x.first<<" "<<x.second<<endl;
            }
        }
        cout<<cnt<<endl;
    }
    return 0;
}