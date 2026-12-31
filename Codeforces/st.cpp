#include<bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> nums = {1,2,3,4,5};
    reverse(nums.begin(),nums.end());
    while(!nums.empty()){
        cout<<nums.back();
        nums.pop_back();
    }
    if(nums.empty()) cout<<"\nEmpty"<<endl;
    else cout<<"\nNot Empty!"<<endl;
    return 0;
}