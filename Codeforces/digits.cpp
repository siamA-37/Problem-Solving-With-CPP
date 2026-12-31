#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin>>s;
    ll nums = stoi(s);

    ll cnt=0;  
    for(int i=0;i<s.size();i++){
        ll n = s[i] - '0';

        if(nums % n == 0){
            cnt++;
        }
    }   
    cout<<cnt<<endl;
    return 0;
}
