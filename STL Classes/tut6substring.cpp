#include<bits/stdc++.h>
using namespace std;
vector<int> findSubstringMatches(string theString ,string subString);
int main()
{
    string str = "To be or not to be be";
    vector<int> matches = findSubstringMatches(str, "be");
    for(auto x:matches){
        cout<<x<<" ";
    }
    cout<<'\n';
    return 0;
}

vector<int> findSubstringMatches(string theString ,string subString)
{
     vector<int>matchingIndexNumbers;
     int matchingIndex = theString.find(subString,0);
     while(matchingIndex != string::npos){
        matchingIndexNumbers.push_back(matchingIndex);
        matchingIndex = theString.find(subString,matchingIndex+1);
     }
     return matchingIndexNumbers;
}