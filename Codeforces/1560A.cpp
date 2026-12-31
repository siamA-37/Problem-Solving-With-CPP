#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
   
    vector<int> likes;
    for(int i=1;likes.size()<=1000;i++){
        if(i%3 != 0 && i%10 != 3){
            likes.push_back(i);
        }
    }
    int t;
    cin>>t;
    while(t--){
        int k;
        cin>>k;
        cout<<likes[k-1]<<endl;
    }
    return 0;
}
