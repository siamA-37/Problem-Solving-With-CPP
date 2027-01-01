#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin,s);
    vector<string> str;
    stringstream ss(s);
    string names;
    char c;
    while(getline(ss,names,' ')){ 
        str.push_back(names);
        //cout<<names;
    }
    map<string,int>mp;
    for(auto x:str){
        mp[x]++;
    }
    int ans = 0;
    for(auto x:mp){
        ans = max(ans,x.second);
    }
    for(auto x:mp){
        if(ans == x.second){
            cout<<x.first<<' '<<x.second<<endl;
        }
    }
    return 0;
}