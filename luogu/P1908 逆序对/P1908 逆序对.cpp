#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10; 
int n,m,cnt=1;
struct segmentree{
	int son[2],num;
}a[N<<4];
ll ans;
inline void up(int t){
	a[t].num=a[a[t].son[0]].num+a[a[t].son[1]].num;
}
inline void modify(int &t,int l,int r,ll x){
	if(!t) t=++cnt;
	if(l==r&&l==x){
		a[t].num++;
		return ;
	}
	//cout<<t<<' '<<a[t].l<<' '<<a[t].r<<' '<<endl;
	int mid=l+r>>1;
	if(x<=mid){
		modify(a[t].son[0],l,mid,x);
	}
	else modify(a[t].son[1],mid+1,r,x);
	up(t);
}
inline ll query(int t,int l,int r,int ql,int qr){
	//cout<<t<<' '<<a[t].mid<<' '<<a[t].l<<' '<<a[t].r<<' '<<a[t].num<<endl;
	if(!t) return 0;
	
	if(l>=ql&&r<=qr){
		
		return a[t].num;
	}
	int mid=l+r>>1;
	ll s=0;
	if(ql<=mid){
		s=query(a[t].son[0],l,mid,ql,qr);
	}
	if(qr>mid){
		s+=query(a[t].son[1],mid+1,r,ql,qr);
	}
	return s;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int x,k,t;
	t=1;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>x;
		modify(t,1,1e9,x);
		ans+=query(1,1,1e9,x+1,1e9);
		//cout<<ans<<endl;
	}
	cout<<ans;
	return 0;
}
