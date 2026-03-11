#include<bits/stdc++.h>
#define ll long long 
#define ls t<<1
#define rs t<<1|1
using namespace std;
int a[35],num,n,b[35];
void dfs(int t){
	if(t>n) return ;
	
	dfs(ls);
	
	dfs(rs);
	b[t]=a[++a[0]];
}
int main()
{
	ll x,t,T,m,h,y,sum=0,ans_x,ans_y,ans=0,maxn=0;
	string s;
	cin>>n;
	for(int i=1;i<=n ;i++){
		cin>>a[i];
	}
	dfs(1);
	for(int i=1;i<n;i++) cout<<b[i]<<' '; 
	cout<<b[n];
	return 0;
}
