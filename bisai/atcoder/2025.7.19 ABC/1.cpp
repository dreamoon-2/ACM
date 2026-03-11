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
const int N =2e5+5;
const int M =2e5+5;
int n,m,rt[N],nn,a[N],b[N];
struct PST{
	int ls,rs,sum;
};
vector< PST > tr;

void build(int t,int l,int r){
	if(l==r) return ;
	int mid=l+r>>1;
	build(add(tr[t].ls),l,mid);
	build(add(tr[t].rs),mid+1,r);
}
void update(int t,int x,int l,int r,int u){
	tr[t].sum=tr[u].sum+1;//这一步需要在return前执行 
	if(l==r){
		return ;
	}
	
	int mid=l+r>>1;
	if(x<=mid) {
		tr[t].rs=tr[u].rs,update(add(tr[t].ls),x,l,mid,tr[u].ls);//最后一个传输的是上一次修改的对应子区间坐标 
	}
	else {
		tr[t].ls=tr[u].ls,update(add(tr[t].rs),x,mid+1,r,tr[u].rs);
	}
}
int query(int u,int v,int l,int r,int k){
	if(l==r) return l;
	int x=tr[tr[v].ls].sum-tr[tr[u].ls].sum,mid=l+r>>1;
	//dbg(l);dbg(r);dbg(x);
	if(k<=x) return query(tr[u].ls,tr[v].ls,l,mid,k);//k<=x 
	else return query(tr[u].rs,tr[v].rs,mid+1,r,k-x);
}

void coco()
{
	rep(i,1,n) b[i]=a[i];
	sort(b+1,b+n+1);
	nn=unique(b+1,b+n+1)-b-1;//注意是从b+1开始 
	rep(i,1,n) a[i]=lower_bound(b+1,b+nn+1,a[i])-b;
}

int main()
{
	int x,n,m;
	cin>>n;
	rep(i,1,n){
		cin>>x;
		b[x]=1;
	}
	cin>>x;
	if(b[x]) cout<<"Yes"<<endl;
	else cout<<"No"<<endl;
	return 0;
}

