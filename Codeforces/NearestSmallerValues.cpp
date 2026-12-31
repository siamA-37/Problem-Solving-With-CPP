#include <bits/stdc++.h>
using namespace std;
string call(int n,int s){
    if(s > n*9 || (s > 0 && n == 0)){
        return "-1";
    }
    if(n == 1 && s == 0){
        return "0";
    }
    string result = "";
    for(int i=0;i<n;i++){
        int digit = min(s,9);
        result += to_string(digit);
        s =  s-digit;
    }
    return result;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,s;
    cin>>n>>s;
    string output = call(n,s);
    cout<<output<<endl;
    return 0;
}
