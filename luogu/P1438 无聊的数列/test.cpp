#include<bits/stdc++.h>
#define ll long long
#define add(t) t?t:(a.push_back((seg){0,0,0,0}),t=a.size()-1)
using namespace std;
const int N=1e5+5;
int n,m,num=1;
ll b[N],c[N];
struct seg{
	ll v,add,ls,rs;
};
vector< seg > a;
/*inline int add(int &t){
	if(t) return t;
	else{
		a.push_back((seg){0,0,0,0});
		return t=a.size()-1;
	}
}*/
inline void up(int t){
	a[t].v=a[a[t].ls].v+a[a[t].rs].v;
	//cout<<t<<'I'<<a[t].ls<<'&'<<a[t].rs<<endl;
}
inline void down(int t,int l,int r){
	int mid=l+r>>1;
	a[a[t].ls].v+=(mid-l+1)*a[t].add;
	a[a[t].rs].v+=(r-mid)*a[t].add;
	a[a[t].ls].add+=a[t].add;
	a[a[t].rs].add+=a[t].add;
	a[t].add=0;
}
inline void build(int t,int l,int r){
	if(l==r){		
		a[t].v=b[l];
		//cout<<t<<' '<<l<<' '<<a[t].v<<endl;
		return ;
	}
	int mid=l+r>>1;
	build(add(a[t].ls),l,mid);
	//cout<<'q'<<t<<' '<<a[t].ls<<endl;
	build(add(a[t].rs),mid+1,r);
	//cout<<'p'<<t<<' '<<a[t].rs<<endl;
	up(t);
	//cout<<t<<' '<<l<<' '<<r<<' '<<a[t].v<<endl;
}
inline void update(int t,int l,int r,int ql,int qr ,int x){
	if(ql<=l&&qr>=r){
		a[t].v+=(r-l+1)*x;
		a[t].add+=x;
		return ;
	}
	int mid=l+r>>1;
	down(t,l,r);
	if(mid>=ql) update(add(a[t].ls),l,mid,ql,qr,x);
	if(mid<qr) update(add(a[t].rs),mid+1,r,ql,qr,x);
	up(t);
}
inline ll query(int t,int l,int r,int ql,int qr){
	if(ql<=l&&qr>=r){
		return a[t].v;
	}
	down(t,l,r);
	ll s=0,mid=l+r>>1;
	if(mid>=ql) s+=query(a[t].ls,l,mid,ql,qr);
	if(mid<qr) s+=query(a[t].rs,mid+1,r,ql,qr);
	return s;
}
int main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(),cout.tie();*/
	ll x,k,t,l,r,root=1,sentry=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i];
		b[i]=c[i]-c[i-1];
	}
	a.push_back((seg){0,0,0,0});
	a.push_back((seg){0,0,0,0});
	build(root,1,n);
	/*for(int i=1;i<=n;i++){
			cout<<query(root,1,n,1,i)<<' ';
		}
		cout<<endl;*/
	for(int i=1;i<=m;i++){
		cin>>t;
		if(t==1){
			cin>>l>>r>>x>>k;
			if(l+1<=r) update(root,1,n,l+1,r,k);
			update(root,1,n,l,l,x);
			if(r<n) update(root,1,n,r+1,r+1,-(x+k*(r-l)));
		}
		else {
			cin>>x;
			cout<<query(root,1,n,1,x)<<endl;
		}
		/*for(int i=1;i<=n;i++){
			cout<<query(root,1,n,1,i)<<' ';
		}
		cout<<endl;*/
	}
	return 0;
}
