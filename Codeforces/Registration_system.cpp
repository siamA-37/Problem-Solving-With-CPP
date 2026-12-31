#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    map<string,int> mp;

    while(n--){
        string s;
        cin>>s;
        if(mp[s] >= 1){
            cout<<s<<mp[s]<<endl;
        }
        else if(mp[s] == 0){
            cout<<"OK"<<endl;
        }
        mp[s]++;
    }
    return 0;
}