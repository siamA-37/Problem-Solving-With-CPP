#include<bits/stdc++.h>
using namespace std;
int main()
{
    pair<int,int>p1,p2;
    p1 = {8,12};
    p2 = {8,20};
    if(p1<p2){
        cout<<"YES"<<endl;
    }
    else if(p1>p2){
        cout<<"NO"<<endl;
    }
    pair<int,int>mx=max(p1,p2);
    cout<<mx.first<<" "<<mx.second<<endl;
    return 0; 
} 