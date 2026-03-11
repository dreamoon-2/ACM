#include<bits/stdc++.h>
using namespace std;
struct node{
	int x,y;
}c[105];
int n,ans,ta[105],tb[105];
int a[105][105];
int main(){
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d %d",&c[i].x,&c[i].y),ta[i]=c[i].x,tb[i]=c[i].y;
	sort(ta+1,ta+n+1),sort(tb+1,tb+n+1);
	int la=unique(ta+1,ta+n+1)-ta-1,lb=unique(tb+1,tb+n+1)-tb-1;
	for(int i=1;i<=n;i++)c[i].x=lower_bound(ta+1,ta+la+1,c[i].x)-ta;
	for(int i=1;i<=n;i++)c[i].y=lower_bound(tb+1,tb+lb+1,c[i].y)-tb;
	for(int i=1;i<=n;i++)a[c[i].x][c[i].y]++;
	for(int x=1;x<=100;x++)
	for(int y=1;y<=100;y++)
	a[x][y]+=a[x-1][y]+a[x][y-1]-a[x-1][y-1];
	for(int i=1;i<=99;i++)
	for(int j=1;j<=99;j++)
	for(int x=i+1;x<=100;x++)
	for(int y=j+1;y<=100;y++)
	{
	    int sum1=a[x][y]-a[x][j-1]-a[i-1][y]+a[i-1][j-1];
	    int sum2=a[x-1][y-1]-a[x-1][j]-a[i][y-1]+a[i][j];
	    sum1-=sum2;
	    ans=ans<sum1?sum1:ans;
	}
	printf("%d",ans);	
	return 0;
}
