#include<bits/stdc++.h>
using namespace std;
int main()
{
    set<pair<int,int>,greater<pair<int,int>>> s;
    s.insert({10,10});
    s.insert({10,15});
    s.insert({10,3});

    for(auto x:s){
        cout<<x.first<<" "<<x.second<<endl;
    }
    //greater used  
    set<int,greater<int>> p;
    cout<<endl;
    p.insert(9);
    p.insert(10);
    p.insert(100);
    for(auto x:p){
        cout<<x<<endl;
    }
    return 0;
}