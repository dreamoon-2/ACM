#include<bits/stdc++.h>
using namespace std;
int m; 
struct node{
	int c[105];
	int num;
	bool operator < (const node &x) const {
		int i;
		if(x.num==num)
		{
			for(i=1;i<=m;i++){
				if(c[i]<x.c[i])
				break;
			}
			return c[i]<x.c[i];
		}
		else return num>x.num;
	}
}b[10005];
int a[105],d[10005];
string s;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,x,t,cnt=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		if(cnt)
		fill(d+1,d+cnt,0);
		for(int j=1;j<=m;j++){
			cin>>a[j];
			for(int l=1;l<=cnt;l++){
				if(b[l].c[j]!=a[j]) d[l]=1;
			}
		}
		t=0;
		for(int j=1;j<=cnt;j++){
			if(!d[j]){
				t=j;
				break;
			}
		}
		if(t) b[t].num++;
		else{
			b[++cnt].num=1;
			for(int j=1;j<=m;j++) b[cnt].c[j]=a[j];
		}
	}
	sort(b+1,b+cnt+1);
	cout<<cnt<<endl;
	for(int i=1;i<=cnt;i++){
		cout<<b[i].num<<' ';
		for(int j=1;j<m;j++){
			cout<<b[i].c[j]<<' ';
		}
		cout<<b[i].c[m]<<endl;
	}
	return 0;
}
