#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define _rep(i,x,n) for(int i=x;i<n;i++)
#define _dep(i,x,n) for(int i=n-1;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl

#define add(t) t?t:(tr.push_back((PST){}),t=tr.size()-1)
using namespace std;
const int N=1e6+5;
const int M=1e6+5;
int rt[N],a[N],b[N],n,m;

struct PST{
	int ls,rs,num;
};
vector<PST > tr;

inline void build(int t,int l,int r)
{
	if(l==r) {
		tr[t].num=a[l];
		return ;
	}
	int mid=l+r>>1;
	build(add(tr[t].ls),l,mid);
	build(add(tr[t].rs),mid+1,r);
}
inline void update(int t,int pos,int x,int l,int r,int u){
	if(l==r) {
		tr[t].num=x;
		return ;
	}
	
	int mid=l+r>>1;
	if(pos<=mid) tr[t].rs=tr[u].rs,update(add(tr[t].ls),pos,x,l,mid,tr[u].ls);
	else tr[t].ls=tr[u].ls,update(add(tr[t].rs),pos,x,mid+1,r,tr[u].rs); 
}
inline int query(int t,int pos,int l,int r){
	if(l==r) return tr[t].num;
	
	int mid=l+r>>1;
	//dbg(l);dbg(r);dbg(x);
	if(pos<=mid) return query(tr[t].ls,pos,l,mid);
	else return query(tr[t].rs,pos,mid+1,r);
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int x,l,r,k,op,v,pos;
	cin>>n>>m;
	rep(i,1,n) cin>>a[i];

	build(add(rt[0]),1,n);
	rep(i,1,m){
		cin>>v>>op>>pos;
		if(op==1){
			cin>>x;
			update(add(rt[i]),pos,x,1,n,rt[v]);
		}
		else{
			rt[i]=rt[v];
			cout<<query(rt[v],pos,1,n)<<endl;
		}
		
	}
	return 0;
}
