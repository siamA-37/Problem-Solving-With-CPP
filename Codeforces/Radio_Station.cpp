#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int m,n;
    map<string,string> s1;
    cin>>n>>m;
    
    string name,ip;
        cin>>name>>ip;
        s1[ip] = name;

    while(m--){
        string s,ip;
        cin>>s>>ip;
        ip.pop_back();
        cout<<s<<" "<<ip<<"; #"<<s1[ip]<<endl;
    }
    return 0;
}
