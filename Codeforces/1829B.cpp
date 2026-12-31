#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>binary(n);
        for(int i=0;i<n;i++){
            cin>>binary[i];
        }
        int mx=0,curr=0;

        for(int i=0;i<binary.size();i++){
            if(binary[i] == 0){
                curr++;
                mx = max({mx,curr});
            }
            else{
                curr=0;
            }
        }
       
        cout<<mx<<endl;

    }
    return 0;
}
