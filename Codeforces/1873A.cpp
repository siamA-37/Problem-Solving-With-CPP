#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        string s1;
        cin>>s1;
        if(s1 == "abc") cout<<"YES"<<endl;
        else if(s1 == "acb") cout<<"YES"<<endl;
        else if(s1 == "bac") cout<<"YES"<<endl;
        else if(s1 == "bca") cout<<"NO"<<endl;
        else if(s1 == "cab") cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
    return 0;
}
