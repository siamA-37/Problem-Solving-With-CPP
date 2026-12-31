#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        vector<int>nums(3);
        for(int i=0;i<3;i++){
            cin>>nums[i];
        }
        for(int i=0;i<3;i++){
            if(count(nums.begin(),nums.end(),nums[i]) == 1){
                cout<<nums[i]<<endl;
                break;
            }
        }
    }
    return 0;
}
