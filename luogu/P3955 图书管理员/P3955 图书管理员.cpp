#include<iostream>
#include<cstdio>
using namespace std;
string a[10001];
int main()
{
	int n,m,x;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	cin>>a[i];
	for(int i=1;i<n;i++)
	{
		for(int j=i+1;j<=n;j++)
		{
			if(a[j].size()<a[i].size())
			swap(a[i],a[j]);
			else if(a[j].size()==a[i].size()&&a[j]<a[i])
			swap(a[i],a[j]);
		}
	}
	int t;
	char c;
	string s;
	for(int i=1;i<=m;i++)
	{
		cin>>t;
		scanf("%c",&c);
		cin>>s;
		int j;
		for(j=1;j<=n;j++)
		{
			if(a[j].size()<t)
			continue;
			int l;
			for(l=1;l<=t;l++)
			{
				if(s[l-1]!=a[j][a[j].size()-t+l-1])
				break;
			}
			if(l==t+1)
			break;
			//cout<<j<<' '<<l<<' '<<s[l]<<' '<<a[j][a[j].size()l]<<endl;
		}
		if(j==n+1)
		printf("-1\n");
		else
		cout<<a[j]<<endl;
	}
	return 0;
}
