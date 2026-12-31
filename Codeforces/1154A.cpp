#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x1,x2,x3,x4,mx,a,b,c;
    cin>>x1>>x2>>x3>>x4;

    mx = max({x1,x2,x3,x4});
    if(mx == x1 ){
        a = mx-x2;
        b = mx-x3;
        c = mx-x4;
    }

    if(mx == x2){
        a = mx-x1;
        b = mx-x3;
        c = mx-x4;
    }

    if(mx == x3){
        a = mx - x1;
        b = mx - x2;
        c = mx - x4;
    }
    if(mx == x4){
        a = mx - x1;
        b = mx - x2;
        c = mx - x3;
    }
    cout<<a<<" "<<b<<" "<<c<<endl;
    return 0;
}
