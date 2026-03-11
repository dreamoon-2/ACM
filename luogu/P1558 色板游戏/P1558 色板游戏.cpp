#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N = 1e5 +5;
int n,m;
int ans[35];
struct segmentree{
	int b[N<<2][35],tag[N<<2];
	inline void up(int t){
		for(int i=1;i<=30;i++){
			b[t][i]=max(b[ls][i],b[rs][i]);
		}
	}
	inline void down(int t){
		if(!tag[t]) return ;
		for(int i=1;i<=30;i++){
			b[ls][i]=0;
			b[rs][i]=0;
		}
		b[ls][tag[t]]=b[rs][tag[t]]=1;
		tag[ls]=tag[rs]=tag[t];
		tag[t]=0;
	}
	inline void build(int t,int l,int r){
		if(l==r){
			b[t][1]=1;
			return ;
		}
		int mid=l+r>>1;
		build(ls,l,mid);
		build(rs,mid+1,r);
		up(t);
	}
	inline void update(int t,int l,int r,int L,int R,int x){
		if(L<=l&&r<=R){
			for(int i=1;i<=30;i++) b[t][i]=0;
			b[t][x]=1;
			tag[t]=x;
			return ;
		}
		down(t);
		int mid=l+r>>1;
		if(L<=mid) update(ls,l,mid,L,R,x);
		if(mid<R) update(rs,mid+1,r,L,R,x);
		up(t);
	}
	inline void query(int t,int l,int r,int L,int R){
		if(L<=l&&r<=R){
			for(int i=1;i<=30;i++){
				if(b[t][i]) ans[i]=1;
			}
			return ;
		}
		down(t);
		int mid=l+r>>1;
		if(L<=mid) query(ls,l,mid,L,R);
		if(mid<R) query(rs,mid+1,r,L,R);
		up(t);
	}
} tr;
int main()
{
	int T,l,r,x,sum;
	char c;
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m>>T;
	tr.build(1,1,n);
	while(T--){
		cin>>c>>l>>r;
		if(r<l) swap(l,r);
		if(c=='C'){
			cin>>x;
			tr.update(1,1,n,l,r,x);
		}
		else{
			fill(ans,ans+32,0);
			tr.query(1,1,n,l,r);
			sum=0;
			for(int i=1;i<=30;i++){
				if(ans[i]) sum++;
			}
			cout<<sum<<endl;
		}
	}
	return 0;
 } 
