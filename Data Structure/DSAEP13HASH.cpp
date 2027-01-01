#include<bits/stdc++.h>
using namespace std;
const int N = 1e7+10;
long long int arr[N];
typedef long long int ll;
ll cnt[N];
int main()
{
    ll n;
    cout<<"Enter the number of element : ";
    cin>>n;
    
    for(int i=0;i<n;i++){
        cout<<i+1<<"th element : ";
        cin>>arr[i];
        cnt[arr[i]]++;
        
    }

    cout<<"\nEnter Number of Query : "<<endl;
    ll q;
    cin>>q;
    while(q--){
        int x;
        cout<<"Find Number : ";
        cin>>x;
        cout<<"Count : "<<cnt[x]<<endl;
    }
    return 0;
}