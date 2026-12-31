#include<bits/stdc++.h>
using namespace std;
int main()
{
    string pl;
    cin>>pl;
    int cnt=1;
    for(int i = 1;i<pl.size();i++){
        if(pl[i] == pl[i-1]){
            cnt++;
        }
        else{
            cnt = 1;
        }
        if(cnt >= 7){
            break;
        }
        
    }
    if(cnt >= 7){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
}