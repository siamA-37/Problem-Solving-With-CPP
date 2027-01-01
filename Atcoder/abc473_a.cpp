#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int &x:nums){
        cin>>x;
    }
    int half=n/2;
    int sum=0;
    for(int i=half;i<n;i++){
        sum+=nums[i];
    }
    cout<<sum<<endl;

    return 0;
}
