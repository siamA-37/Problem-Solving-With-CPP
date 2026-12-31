#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string cf="codeforces";
    int t;
    cin>>t;
    while(t--){
        char c;
        cin>>c;
        bool x=false;
        for(int i=0;i<cf.size();i++){
            if(cf[i] == c){
                x=true;
                break;
            }
        }
        if(x){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}
