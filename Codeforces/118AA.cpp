#include<bits/stdc++.h>
using namespace std;
bool isvowel(char c){
    return (c == 'a' || c == 'e' ||c == 'i' || c == 'o' || c == 'u' || c== 'y');
}
int main()
{
    string s,s1="";
    cin>>s;
    for(auto x:s){
        char c=tolower(x);
        if(!isvowel(c)){
            s1+='.';
            s1+=c;
        }
    }
    cout<<s1<<endl;
    return 0;
}