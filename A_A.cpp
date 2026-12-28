#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    string out="";
    cin>>s;
    for(int i=0;i<s.size();i++){
        if(s[i] != 'A'){
            out+='.';
        }
        else{
            out+='A';
        }
    }
    cout<<out<<endl;
    return 0;
}