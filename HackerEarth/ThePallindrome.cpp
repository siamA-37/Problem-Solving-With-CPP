#include<bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	cin>>t;
	string s,p;
	while(t--){
		cin>>s;
		p = s;
		reverse(s.begin(),s.end());
		cout << (s == p ? "Yes" : "No") << '\n';
	}
	return 0;
}