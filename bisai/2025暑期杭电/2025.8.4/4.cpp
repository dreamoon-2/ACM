#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define _rep(i,x,n) for(int i=x;i<n;i++)
#define _dep(i,x,n) for(int i=n-1;i>=x;i--)
#define PII pair<int,  int >
#define dbg(x) cout<<#x<<' '<<x<<endl
 
#define add(t) t?t:(tr.push_back((PST){}),t=tr.size()-1)
using namespace std;
const int N =1e6+5;
const int M =2e5+5;
int n,m,rt[N],nn,a[N],b[N];
struct PST{
	int ls,rs,v;
};
vector< PST > tr;

void up(int t,int l,int r){
	tr[t].v=max(tr[tr[t].ls].v,tr[tr[t].rs].v);
}
void build(int t,int l,int r){
	if(l==r) return ;
	int mid=l+r>>1;
	build(add(tr[t].ls),l,mid);
	build(add(tr[t].rs),mid+1,r);
}
void update(int t,int l,int r,int q,int v){
	if(l==r){
		tr[t].v=v;
		return ;
	}
	
	int mid=l+r>>1;
	if(q<=mid) {
		update(tr[t].ls,l,mid,q,v);
	}
	if(mid<q){
		update(tr[t].rs,mid+1,r,q,v);
	}
	up(t,l,r);
}
int query(int t,int l,int r,int ql,int qr){
	int x=0;
	if(ql<=l&&r<=qr){
		return tr[t].v;
	}
	int mid=l+r>>1;
	if(ql<=mid) {
		x=query(tr[t].ls,l,mid,ql,qr);//最后一个传输的是上一次修改的对应子区间坐标 
	}
	if(mid<qr){
		x=max(x,query(tr[t].rs,mid+1,r,ql,qr));
	}
	return x;
}


int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0); 
	int l,r,k,T,x,ans,root=0,pd;
	cin>>T;
	while(T--){
		cin>>n;
		rep(i,1,n){
			cin>>a[i];
			b[a[i]]=i;
		}
		
		ans=1;
		tr.clear();
		root=pd=0;
		add(root);
		root=0;
		build(add(root),1,n);
		update(1,1,n,b[1],1);
		rep(i,2,n){
			if(b[i]>b[i-1]){
				x=query(1,1,n,b[i-1],b[i-1])+1;
			}
			else pd=1,x=query(1,1,n,1,b[i]);
			if(i==n) x++;
			ans=max(ans,x);
			update(1,1,n,b[i],x);
		}
		if(!pd) cout<<'0'<<endl;
		else
		cout<<n-ans+1<<endl;
		
	}
	return 0;
}

