#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    sort(nums.begin(),nums.end());
    
    int i=0,sum=0;
    while(i<n){
        int current=nums[i];
        int count = 0;
        while(i<n && nums[i] == current ){
            count++;
            i++;
        }
        if(count % 2 != 0){
            sum+=current;
        }
    }
    cout<<sum<<endl;
    return 0;
}
