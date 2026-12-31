#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        string sub;
        int count = 0;
        for(int i=0;i<n;i++){
            sub = s.substr(i,k);
            i+=(k-1);
          
            if(sub.find('0') ==  string::npos){
                count++;
            }
        }
        cout<<count<<endl;
    }
    return 0;
}
