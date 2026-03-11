#include<bits/stdc++.h>
using namespace std;
int a[1005][1005];
int main()
{
	int n,m,x,y,x2,y2;
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		cin>>x>>y>>x2>>y2;
		a[x][y]++;
		a[x][y2+1]--;
		a[x2+1][y]--;
		a[x2+1][y2+1]++;
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			a[i][j]+=a[i-1][j]+a[i][j-1]-a[i-1][j-1];
			cout<<a[i][j]<<' ';
		}
		cout<<endl;
	}
	return 0;
}
