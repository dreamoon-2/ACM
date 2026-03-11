#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<cstdlib>
#include<ctime>
#include<stack>
#include<vector>
#include<queue>
#include<map>
#include<set>
#include<cstring>
using namespace std;
int s[1001],c[101],t,m;
int f[101][1001];
int main()
{
	cin>>t>>m;
	for(int i=1;i<=m;i++)
	cin>>s[i]>>c[i];
	for(int i=1;i<=m;i++)
	{
		for(int j=t;j>0;j--)
		{
			if(s[i]<=j)
			f[i][j]=max(f[i-1][j],f[i-1][j-s[i]]+c[i]);
			else
			f[i][j]=f[i-1][j];
		}
	}
	cout<<f[m][t];
	return 0;	
}
