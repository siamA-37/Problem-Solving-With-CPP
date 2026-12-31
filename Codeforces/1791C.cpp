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
        string final;
        cin>>final;
        
        int i=0;
        while(final.size()>1 && final.front() != final.back()){
           
            final.pop_back();
            final.erase(final.begin());
            i++;
        }
        cout<<final.size()<<endl;
    }
    return 0;
}
