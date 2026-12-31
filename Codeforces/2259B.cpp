#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>nums;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            nums.push_back(x);
        }
        int odd_count = 0,even_count_0 = 0,even_count_1=0;
        for(int i=0;i<n;i++){
            if(nums[i] % 2 != 0){
                odd_count++;
            }
            else{
                if((nums[i]/2) %2 == 0){
                    even_count_0 ++;
                }
                if((nums[i]/2) % 2 != 0){
                    even_count_1++;
                }
            }
            
        }
        int ans = max({odd_count,even_count_0,even_count_1});
        cout<<ans<<endl;
        nums.clear();

    }
    return 0;
}
