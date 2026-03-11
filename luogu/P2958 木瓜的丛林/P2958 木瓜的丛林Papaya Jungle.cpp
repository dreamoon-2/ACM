#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<cmath>
#include<cstdlib>
#include<set>
#include<queue>
#include<map>
#include<vector>
#include<stack>
using namespace std;
int x[5]={0,1,0,-1,0};
int y[5]={0,0,1,0,-1};
int a[51][51];
int main()
{
	int n,m,sum=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	for(int j=1;j<=m;j++)
	cin>>a[i][j];
	int i,j;
	i=j=1;
	sum=a[i][j];
	while(i!=n||j!=m)
	{
		int t,s=0;
		for(int l=1;l<=4;l++)
		{
			if(a[i+x[l]][j+y[l]]>s)
			{
				s=a[i+x[l]][j+y[l]];
				t=l;
			}
		}
		a[i][j]=0; 
		i+=x[t];
		j+=y[t];
		sum+=s;
		//cout<<i<<' '<<j<<' '<<sum<<endl;
	}
	cout<<sum;
	return 0;
}
