#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t,n,k;
    cin>>t;
    while(t--){
        cin>>n>>k;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        vector<int>b=a;
        bool tr=true;
        sort(b.begin(),b.end());
        
        if(k<2 && a != b){
            tr=false;
        }
        if(tr){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
        b.clear();
        a.clear();
    }
    return 0;
}
