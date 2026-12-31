#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--)
    {
        /* code */
        int a,b;
        cin>>a>>b;
        int mn=INT_MAX;
        for(int i=a;i<=b;i++){
            mn=min(mn,(i-a)+(b-i));
        }
        cout<<mn<<endl;
    }
    
    return 0;
}
