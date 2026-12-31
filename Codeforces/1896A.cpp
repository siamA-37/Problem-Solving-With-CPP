#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    bool d = true;
    while(t--){
        int n;
        cin>>n;
        vector<int>nums(n);
        for(int &x:nums){
            cin>>x;
        }
        vector<int>srt=nums;
       
        if(*(max_element(nums.begin(),nums.end())) > n){
            d = false;
            continue;
        }

        for(int i=0;i<n;i++){
            if(count(nums.begin(),nums.end(),nums[i]) > 1){
                d = false;
                continue;
            }
        }
        for(int i=1;i<n-1;i++){
            if(nums[i] > nums[i-1] && nums[i] > nums[i+1]){
                swap(nums[i],nums[i+1]);
            }
        }
        sort(srt.begin(),srt.end());

        if(nums != srt){
            d=false;
        }
        else if(nums == srt){
            d=true;
        }
        if(d){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
       
    }
     
    return 0;
}
