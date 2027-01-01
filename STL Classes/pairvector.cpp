#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter Number of Pairs : ";
    cin>>n;
    vector<pair<int,int>>p(n);
    for(int i=0;i<n;i++){
        cin>>p[i].first>>p[i].second;
    }
    cout<<"\nPress 1 if you want to  sort increasing order.Or press 2 if you want to non increasing order"<<endl;
    int press;
    cin>>press;
    if(press == 1){
        sort(p.begin(),p.end());
        cout<<"Increasing Order : "<<endl;
        for(auto u:p){
            cout<<u.first<<" "<<u.second<<endl;
        }
    }
    else if( press == 2){
        sort(p.rbegin(),p.rend());
        for(auto u:p){
            cout<<u.first<<" "<<u.second<<endl;
        }
    }

    return 0;
}