#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
int n,l,r,pd=0,k,num;
const int N=1e5+5;
string str[N],sx,s[N];
inline void dfs(int t){
	if(t==k){
		str[++num]=sx;
		return ;
	}
	rep(i,1,n){
		sx.append(s[i]);
		//cout<<sx<<endl;
		dfs(t+1);
		sx.erase(sx.size()-s[i].size(),s[i].size());
	}
}
int main()
{
	int x;
	cin>>n>>k>>x;
	rep(i,1,n){
		cin>>s[i];
	}
	dfs(0);
	sort(str+1,str+num+1);
	cout<<str[x];
	return 0;
} 
