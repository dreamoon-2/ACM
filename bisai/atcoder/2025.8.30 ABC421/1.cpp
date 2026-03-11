#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
int main()
{
	int n,m;
	string s[105];
	cin>>n;
	rep(i,1,n){
		cin>>s[i];
	}
	cin>>n>>s[0];
	if(s[0]==s[n]) cout<<"Yes"<<endl;
	else cout<<"No"<<endl;
}
