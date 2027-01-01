#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> vec={10,20,10,20,50,10,10,20,30};
    vec.erase(remove(vec.begin(),vec.end(),20),vec.end());
    for(auto x:vec){
        cout<<x<<" ";
    }
    string names="Banana";
    names.erase(remove(names.begin(),names.end(),'a'),names.end());
    cout<<names.size()<<endl;
    names = "Md Siam Hossain";
    names.erase(names.begin()+3,names.begin()+8);
    cout<<names<<endl;
    int nums=10;
    string nm=to_string(nums);
    cout<<nm<<endl;
    nm[0]='5';
    cout<<nm<<endl;
    int again=stoi(nm);
    cout<<again<<endl;
    cout<<nums<<endl;
    return 0;
}