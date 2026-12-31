#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a,b,c,d;
    int t;
    cin>>t;
    while(t--){
        int count = 0;
        cin>>a>>b>>c>>d;
        if(a < b){
            count++;
        }
        if(a < c ){
            count++;
        }
        if(a < d){
            count++;
        }
        cout<<count<<endl;
    }
    return 0;
}
