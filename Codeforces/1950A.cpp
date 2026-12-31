#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int>nums(3);
    int t;
    cin>>t;
    while(t--){
        for(int i=0;i<3;i++){
            cin>>nums[i];
        }
        vector<int> a=nums;
        sort(a.begin(),a.end());
        a.erase(unique(a.begin(),a.end()),a.end());
        if( a == nums){
            cout<<"STAIR"<<endl;
        }
        else if(nums[0] < nums[1] && nums[1] > nums[2]){
            cout<<"PEAK"<<endl;
        }
        else{
            cout<<"NONE"<<endl;
        }
    }
    return 0;
}
