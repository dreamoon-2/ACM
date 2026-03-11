#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
int main()
{
	int n,l,r,pd=0;
	string s;
	cin>>s;
	rep(i,0,s.size()-1){
		if(s[i]=='#'&&i&&s[i-1]!='#'){
			s[i-1]='o';
		}
	}
	if(s[s.size()-1]=='.') s[s.size()-1]='o';
	cout<<s<<endl;
} 
