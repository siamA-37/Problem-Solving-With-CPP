#include<bits/stdc++.h>
using namespace std;

int main()
{
    vector<string> s;
    while(cin.peek() != '\n'){
        string ss;
        cin>>ss;
        s.push_back(ss);
    }
    map<string , int>mp;
    for(auto x:s){
        mp[x]++;
    }
    int ans = 0;
    for(auto x:mp){
        ans = max(ans,x.second);
    }
    for(auto x:mp){
        if(ans == x.second){
            cout<<x.first<<" "<<x.second<<'\n';
        }
    }
    return 0;
}