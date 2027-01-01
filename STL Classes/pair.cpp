#include<bits/stdc++.h>
using namespace std;
int main()
{
    pair<string,vector<int>>p;
    cin>>p.first;
    cout<<"Name : "<<p.first<<endl;
    cout<<"Enter your marks : "<<endl;
    cout<<"Enter number of subbjects : "<<endl;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        p.second.push_back(x);
    }
    int i=0;
    sort(p.second.rbegin(),p.second.rend());

    for(auto x:p.second){
        cout<<x<<endl;
    }
    
    return 0;
}