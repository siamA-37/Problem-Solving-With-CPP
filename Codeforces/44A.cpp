#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<pair<string,string>>flower(n);
    for(int i=0;i<n;i++){
        cin>>flower[i].first>>flower[i].second;
    }
    sort(flower.begin(),flower.end());
    int sz = unique(flower.begin(),flower.end())-flower.begin();
    cout<<sz<<endl;
    return 0;
}
