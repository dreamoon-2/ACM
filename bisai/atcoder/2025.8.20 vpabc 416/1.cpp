#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
int main()
{
	int n,l,r,pd=0;
	string s;
	cin>>n>>l>>r;
	cin>>s;
	rep(i,l,r){
		if(s[i-1]=='x') pd=1;
	}
	if(pd) cout<<"No"<<endl;
	else cout<<"Yes"<<endl;
	return 0;
} 
