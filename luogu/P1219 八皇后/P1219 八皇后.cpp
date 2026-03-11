#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<cstdlib>
#include<set>
#include<ctime>
#include<map>
#include<vector>
#include<queue>
#include<stack>
#include<cmath>
using namespace std;
int a[14][14],s[14];
int sum,n;
void dfs(int x,int y)
{
	if(x==n+1)
	{
		if(sum<3)
		{
			for(int i=1;i<=n;i++)
			cout<<s[i]<<' ';
			cout<<endl;
		}
		sum++;
		return ;
	}
	int i;
	for(i=1;i<=n;i++)
	{
		if(a[x][i]==0)
		{
			for(int j=1;j<=n;j++)
			{
				a[j][i]++;
				a[x][j]++;
			}
			a[x][i]--;
			for(int j=x+1,l=i-1;j<=n&&l>=1;j++,l--)
			a[j][l]++;
			for(int j=x-1,l=i+1;j>=1&&l<=n;j--,l++)
			a[j][l]++;
			for(int j=x+1,l=i+1;l<=n&&j<=n;j++,l++)
			a[j][l]++;
			for(int j=x-1,l=i-1;l>=1&&j>=1;j--,l--)
			a[j][l]++;
			/*cout<<endl;
			cout<<x<<' '<<i<<' '<<'x'<<endl;
			for(int j=1;j<=n;j++)
			{
				for(int l=1;l<=n;l++)
				cout<<a[j][l]<<' ';
				cout<<endl;
			}*/
			s[x]=i;
			dfs(x+1,i);
			for(int j=1;j<=n;j++)
			{
				a[j][i]--;
				a[x][j]--;
			}
			a[x][i]++;
			for(int j=x+1,l=i-1;j<=n&&l>=1;j++,l--)
			a[j][l]--;
			for(int j=x-1,l=i+1;j>=1&&l<=n;j--,l++)
			a[j][l]--;
			for(int j=x+1,l=i+1;l<=n&&j<=n;j++,l++)
			a[j][l]--;
			for(int j=x-1,l=i-1;l>=1&&j>=1;j--,l--)
			a[j][l]--;
			s[x]=0;
			/*cout<<endl;
			cout<<x<<' '<<i<<' '<<'y'<<endl;
			for(int j=1;j<=n;j++)
			{
				for(int l=1;l<=n;l++)
				cout<<a[j][l]<<' ';
				cout<<endl;
			}*/
		}
	}
}
int main()
{
	cin>>n;
	dfs(1,1);
	cout<<sum<<endl;
	return 0;
}
