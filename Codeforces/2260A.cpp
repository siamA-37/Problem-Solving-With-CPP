#include <bits/stdc++.h>
using namespace std;
typedef vector<int> vec;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vec a;
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            a.push_back(x);
        }
        int cnt=count(a.begin(),a.end(),0);

        if(cnt < 2){
            cout<<-1<<endl;
        }
        else if(a[0] == 0 && a[n-1] == 0){
            cout<<0<<endl;
        }
        else if(a[0] == 0 || a[n-1] == 0){
            cout<<1<<'\n';
        }
        else{
            cout<<2<<'\n';
        }
        a.clear();
    }
    return 0;
}
