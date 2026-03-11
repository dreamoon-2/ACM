#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<cstdlib>
using namespace std;
int n,V,G;
int t[501],v[501],g[501];
int f[501][501]; 
int main()
{
	cin>>V>>G;
	cin>>n;
	for(int i=1;i<=n;i++)
	cin>>t[i]>>v[i]>>g[i];
	for(int i=1;i<=n;i++)
	{
		for(int j=V;j>=v[i];j--)
		{
			for(int l=G;l>=g[i];l--)
			{
				f[j][l]=max(f[j][l],f[j-v[i]][l-g[i]]+t[i]);
				//if(f[i][j][l])
				//cout<<i<<' '<<j<<' '<<l<<' '<<f[i][j][l]<<endl; 
			}
		}
	}
	cout<<f[V][G];
	return 0;
}
