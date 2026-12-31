#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,avalablePolice=0,untreated=0;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        int in;
        cin>>in;
        if(in<=10){
            nums.push_back(in);
        }
        else{
            i=i-1;
        }
    }
    for(int i=0;i<nums.size();i++){
        if(nums[i] == -1){
            if(avalablePolice > 0){
                avalablePolice--;
            }
            else{
                untreated++;
            }
        }
        else{
            avalablePolice+=nums[i];
        }
    }
    cout<<untreated<<endl;
    return 0;
}
