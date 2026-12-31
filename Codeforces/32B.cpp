#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string code,result="";
    cin>>code;
    for(int i=0;i<code.length();){
        if(code[i] == '.'){
            result+='0';
            i++;
        }
        else if(code[i] == '-'){
            if(code[i+1] == '.'){
                result+='1';
                i+=2;
            }
            else{
                result+='2';
                i+=2;
            }
        }
    }
    cout<<result<<endl;
    return 0;
}
