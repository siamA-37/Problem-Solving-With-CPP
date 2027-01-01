#include<bits/stdc++.h>
using namespace std;
const int M = 1e9+7 ;
const int N = 1e5+10;
typedef long long ll;
long long int fact[N];
int main()
{
    fact[0] = fact[1] = 1;
    for(ll i=2;i<N;i++){
        fact[i] = fact[i-1]*i;
    }
    ll T;
    cin>>T;
    while(T--){
        ll n;
        cin>>n;
        cout<< fact[n] <<endl;
    }
    return 0;
}