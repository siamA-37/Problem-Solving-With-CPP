#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int X,Y,F,cost;
    cin>>X>>Y>>F;
    int cost1 = X*12;
    int cost2 = Y*12 + F;
    cost = min(cost1,cost2);
    cout<<cost<<endl;
    return 0;
}
