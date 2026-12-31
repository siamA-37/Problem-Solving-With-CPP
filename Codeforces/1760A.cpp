#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> nums(3);
    int t;
    cin>>t;
    while(t--){
        for(int i=0;i<3;i++){
            cin>>nums[i];
        }
        sort(nums.begin(),nums.end());
        cout<<nums[1]<<endl;
    }
    return 0;
}
