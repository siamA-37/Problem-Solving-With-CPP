#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,first=0,last=0;
    vector<int>nums;
    string mstr;
    cin>>t;
    while(t--){
        cin>>mstr;
        for(char x: mstr){
            int y=x-'0';
            nums.push_back(y);
        }
        for(int i=0;i<nums.size();i++){
            if(i<3){
                first+=nums[i];
            }
            else{
                last+=nums[i];
            }
        }

        if(first == last){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
        nums.clear();
        first=0;
        last =0;
    }
    return 0;
}
