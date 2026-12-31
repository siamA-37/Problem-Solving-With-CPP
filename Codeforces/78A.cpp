#include <bits/stdc++.h>
using namespace std;
bool isVowel(char c){
    if(c == 'a' || c == 'e' || c == 'i' || c== 'o' || c == 'u' ){
        return true;
    }
    return false;
}
int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int>k = {5,7,5};
    vector<string>input;
    
    for(int i=0;i<3;i++){
        string s;
        char c;
        cin>>c;
        getline(cin,s);
        s=c+s;
        input.push_back(s);
    }
    for(int i=0;i<3;i++){
        int count=0;
        for(char x:input[i]){
            if(isVowel(x)){
                count++;
            }
        }
        if(count != k[i]) return cout<<"NO\n",0;
    }
    cout<<"YES"<<endl;
}
