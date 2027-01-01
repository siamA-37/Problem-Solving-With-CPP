#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
typedef long long int ll;
int main()
{
    ll n;
    cin>>n;
    ll nums[N];
    for(int i = 1;i <= n;i++){
        cin>>nums[i];
    }
    int q;
    cin>>q;

    while(q--){
        int l,r;
        cin >> l >> r;
        ll sum = 0;
        for(int i = l;i <= r; i++){
            sum += nums[i];
        }
        cout<<"Sum : "<< sum << endl;
    }

    return 0;
}
