#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n,f=0,b,mn,total = 0,diff;
    cin>>n;

    vector<long>len(n);

    for(int i=0;i<n;i++){
        cin>>len[i];
        total+=len[i];
    }
    mn=LLONG_MAX;

    for(int i=0;i<n-1;i++){
        f=0;
        for(int l=0;l<=i;l++){
            f+=len[l];
        }
        b = total-f;

        diff = abs(f-b);

        mn=min({mn,diff});

    }

    cout<<mn<<endl;
    return 0;
}
