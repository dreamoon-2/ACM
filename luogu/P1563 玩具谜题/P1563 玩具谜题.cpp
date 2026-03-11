#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<cstring>
#include<cstdlib>
#include<map>
#include<set>
#include<queue>
#include<vector>
#include<stack>
#include<ctime>
using namespace std;
int a[100001];
string s[100001];
int main()
{
	int n,m,x,t,y;
	string r;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>r;
		a[i]=x;
		s[i]=r;
	}
	t=1;
	for(int i=1;i<=m;i++)
	{
		cin>>x>>y;
		if((a[t]==0&&x==0)||(a[t]==1&&x==1))
		t-=y;
		else if((a[t]==0&&x==1)||(a[t]==1&&x==0))
		t+=y;
		if(t<=0)
		t+=n;
		else if(t>n)
		t-=n;
		//cout<<t<<endl;
	}
	cout<<s[t]<<endl;
	return 0;
}
