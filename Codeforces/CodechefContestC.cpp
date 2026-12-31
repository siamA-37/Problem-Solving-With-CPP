#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int T,n,even = 0,odd=0;
    vector<int>ans;
    cin>>T;
    while(T--){
        cin>>n;
        vector<int>nums(n);
        for(int i=0;i<n;i++){
            cin>>nums[i];
        }
        //input done
        for(int i=0;i<n;i++){
            if(nums[i] % 2 == 0){
                even++;
            }
            if(nums[i] % 2 != 0){
                odd++;
            }
        }
        if(odd == even){
            cout<<even*2<<endl;
        }
        else{
            int result = min({even,odd});
            cout<<(result*2)+1<<endl;
        }
        even=0;
        odd=0;
        nums.clear();
    }
}
