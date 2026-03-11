#include<bits/stdc++.h>
using namespace std;
int f[200005];
int main()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		int a,b;
		cin>>a>>b;
		if(b==a+1)
		{
			f[a]=1;
		}
	}
	int k=0;
	for(int i=1;i<=n-1;i++)if(f[i]!=1)k=1;
	if(k==1)cout<<"No"<<endl;
	else cout<<"Yes"<<endl;
}



