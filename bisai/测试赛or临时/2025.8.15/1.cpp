#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define ll long long
using namespace std;
struct node{
	int d,op;
	bool operator < (const node &k) const {
		return d<k.d;
	}
}a[10005];
int b[10005][5],c[10005][5];
int main()
{
	int n,m,a1,a2,a3,b1,b2,b3,x,ans1=0,ans2=0,op;
	cin>>n>>m>>a1>>a2>>b1>>b2>>b3;
	rep(i,1,n){
		cin>>a[i].d>>a[i].op;
		if(a[i].op==1){
			ans1+=a1;
			c[a[i].d][1]++;
		}
		else if(a[i].op==2){
			c[a[i].d][2]++;
		}
		else if(a[i].op==3){
			ans1-=a2;
			c[a[i].d][3]++;
		}
	}
	//sort(a+1,a+n+1);
	rep(i,1,m){
		cin>>x>>op;
		b[x][op]=1;
	}
	rep(i,1,1000){
		if(b[i][1]){
			ans2-=c[i][1]*b1/2;
		}
		else ans2-=c[i][1]*b1;
		if(b[i][2]){
			ans2-=c[i][2]*b2/2;
		}
		else ans2-=c[i][2]*b2;
		if(b[i][3]){
			ans2-=c[i][3]*b3/2;
		}
		else ans2-=c[i][3]*b3;
	}
	cout<<ans1<<' '<<ans2;
	return 0;
}
