#include<bits/stdc++.h>
using namespace std;
bool call(string s){
    if(s.length() <= 1) return false;
    stack<char> b;

    for(int i=0;i<s.size();i++){
        if(s[i] == '[' || s[i] == '{' || s[i] == '('){
            b.push(s[i]);
        }
        
        else if(b.empty()){
            return false;
        }
        else{
            if(s[i] == ')'){
                if(b.top() != '('){
                    return false;
                }
            }

            if(s[i] == '}'){
                if(b.top() != '{'){
                    return false;
                }
            }

            if(s[i] == ']'){
                if(b.top() != '['){
                    return false;
                }
            }
            b.pop();
        }
        
    }
    if(!b.empty()) return false;
    return true;
}
int main()
{
    string s;
    cin>>s;
    bool result = call(s);
    if(result){
        cout<<"true"<<endl;
    }
    else cout<<"false"<<endl;
    return 0; 
}