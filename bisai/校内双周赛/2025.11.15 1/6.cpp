#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N=2e6+5;
int n,m,num;
int a[N],b[N],c[N],d[N];
struct node{
	PII vmx,vmn;
}tr[N];
inline void up(int t,int l,int r){
	tr[t].vmx=(tr[ls].vmx.se>tr[rs].vmx.se?tr[ls].vmx:tr[rs].vmx);
	tr[t].vmn=(tr[ls].vmn.se<tr[rs].vmn.se?tr[ls].vmn:tr[rs].vmn);
}
inline void build(int t,int l,int r){
	if(l==r){
		tr[t].vmx=PII(l,a[l]*m);
		tr[t].vmn=PII(l,a[l]*m);
		return ;
	}
	int mid=l+r>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	up(t,l,r);
}
inline void update(int t,int l,int r,int pos,int v){
	if(l==r){
		if(!v){
			tr[t].vmx=PII(l,0);
			tr[t].vmn=PII(l,1e18);
		}
		else{
			tr[t].vmx.se+=v;
			tr[t].vmn.se+=v;
		}
		return ;
	}
	int mid=l+r>>1;
	if(pos<=mid) update(ls,l,mid,pos,v);
	else update(rs,mid+1,r,pos,v);
	up(t,l,r);
}
signed main()
{
	int t,minn=1e18;
	cin>>n>>m;
	rep(i,1,n){
		cin>>a[i];
		minn=min(minn,a[i]*m);
	}
	rep(i,1,n){
		cin>>b[i];
	}
	fill(c+1,c+n+1,m);
	build(1,1,n); 
	while(1){
		PII k=tr[1].vmx,t=tr[1].vmn;
		cout<<k.fi<<' '<<k.se<<' '<<t.fi<<' '<<t.se<<' '<<num<<endl;
		if(k.fi==t.fi){
			if(c[k.fi]&&b[k.fi]>a[k.fi]) update(1,1,n,k.fi,(b[k.fi]-a[k.fi])*c[k.fi]);
			break;
		}
		if(!d[k.fi]||(c[k.fi]&&a[k.fi]<b[k.fi])){
			if(k.se-a[k.fi]<=t.se){
				update(1,1,n,k.fi,0);
				num++;
			}
			else{
				update(1,1,n,k.fi,-a[k.fi]);
				update(1,1,n,t.fi,b[t.fi]);
			}
			c[k.fi]--;
			d[t.fi]++;
		}
		else{
			if(k.se-b[k.fi]<=t.se){
				update(1,1,n,k.fi,0);
				num++;
			}
			else{
				update(1,1,n,k.fi,-b[k.fi]);
				update(1,1,n,t.fi,b[t.fi]);
			}
			c[k.fi]--;
			d[t.fi]++;
		}
		
	}
	cout<<tr[1].vmx.se;
}
