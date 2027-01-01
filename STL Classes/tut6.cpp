#include<bits/stdc++.h>
using namespace std;
vector<string> stringToWord(string word,char separator){
    stringstream ss(word);
    vector<string>words;
    string individualString;
    while(getline(ss,individualString,separator)){
        words.push_back(individualString);
    }
    return words;
}
int main()
{
    vector<string>words = stringToWord("I am Md Siam Hossain ",' ');

    for(string ss:words){
        cout<<ss<<endl;
    }

    return 0;
}