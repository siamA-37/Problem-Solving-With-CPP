#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ll n;
    cin>>n;
    vector<ll> m;
    for(int i= 0;i<n;i++){
        int nums;
        cin>>nums;
        m.push_back(nums);
    }
    sort(m.begin(),m.end(),greater<int>());
    int sum = 0;
    for(int x: m){
        sum += x;
    }
    ll s = 0;
    int i = 0;
    for(int x: m){
        s+=x;
        i++;
        if(s > sum/2){
            break;
        }
    }
    cout<<i<<endl;
    return 0;
}