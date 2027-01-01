#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0;i < n;i++){
        cin>>arr[i];
    }
    int q;
    cin>>q;
    while(q--){
        int x;
        cin >> x;
        int cnt = 0;
        for(int i = 0;i < n ;i++){
            if(arr[i] == x){
                cnt++;
            }
        }
        int ss = 0;
        ++ss;
        cout<<x<<": Count "<<":"<<cnt<<endl;
    }
    return 0;
}