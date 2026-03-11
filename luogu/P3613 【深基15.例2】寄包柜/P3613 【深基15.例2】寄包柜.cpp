#include<iostream>
#include<cstdio> 
#include<cstring>
#include<string>
#include<algorithm>
#include<cmath>
#include<cstdlib>
#include<queue>
#include<stack>
#include<vector>
using namespace std;
int n,m;
int main()
{
	int t,x,y,z;
	cin>>n>>m;
	vector< vector<int> > a(n+1);
	for(int i=1;i<=m;i++)
	{
		cin>>t>>x>>y;
		if(t==1)
		{
			cin>>z;
			if(a[x].size()<=y)
			a[x].resize(y+1);
			a[x][y]=z;
		}
		else
		cout<<a[x][y]<<endl;
	}
	return 0;
}
