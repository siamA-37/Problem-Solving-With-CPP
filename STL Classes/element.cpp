#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>nums;
    for(int i=0;i<5;i++){
        int x;
        cin>>x;
        nums.push_back(x);

    }
    vector<int> cnt(100,0);
    for(int u:nums){
        cnt[u]++;
    }
    cnt.erase(remove(cnt.begin(),cnt.end(),0),cnt.end());
    for(int x:cnt){
        cout<<x<<endl;
    }
}