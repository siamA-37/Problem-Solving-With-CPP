#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string str1,result="";
    cin>>str1;
    int sz = str1.size();
    transform(str1.begin(),str1.end(),str1.begin(),::tolower);
    for(int i=0;i<sz;i++){

        if(str1[i] != 'a' && str1[i] != 'e' && str1[i] != 'i' && str1[i] !='o' && str1[i] != 'u' && str1[i] != 'y'){
            result+='.';
            
        }
    }
    cout<<result<<endl;
    return 0;
}
