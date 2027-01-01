#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
typedef long long int ll;
int main()
{
    ll n;
    cout<<"Enter Number of element : ";
    cin>>n;
    ll hsh[N];
    cout<<"Enter Element Here : " ;
    ll pfs[N];
    for(int i = 1;i <= n; i++){
        cin>>hsh[i];
        pfs[i] = pfs[i-1] + hsh[i];
    }
    cout<<"Enter Query : " ;
    int q;
    cin >> q;
    while(q--){
        cout<<"Enter Start and End Point : ";
        ll l,r;
        cin >> l >> r;
        cout << "Sum :" << pfs[r] - pfs[l-1]<<endl;
    }
    return 0;
}
