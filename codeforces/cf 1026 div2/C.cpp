#include<bits/stdc++.h>
#define ll long long
#define PTT pair<int, int >
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N=2e5+5;
int b[N],hl[N],hr[N];
struct segtree{
	int mn;
}a[N<<2];
inline void up(int t){
	a[t].mn=min(a[ls].mn,a[rs].mn);
}
inline void build(int t,int l,int r){
	if(l==r){
		a[t].mn=hr[l];
		return ;
	}
	int mid=l+r>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	up(t);
}
inline int query(int t,int l,int r,int ql,int qr){
	if(ql<=l&&r<=qr){
		a[t].mn=hr[l];
		return a[t].mn;
	}
	int mid=l+r>>1,x=N;
	if(ql<=mid)
	x=query(ls,l,mid,ql,qr);
	if(mid<qr)
	x=min(query(rs,mid+1,r,ql,qr),x);
	return x;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T,n,l=0,r,pd=0,d,h,k=0;
	string s;
	cin>>T;
	while(T--){
		cin>>n;
		pd=0;
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		for(int i=1;i<=n;i++){
			cin>>hl[i]>>hr[i];
		}
		build(1,1,n);
		d=query(1,1,n,1,n);
		k=0;
		for(int i=1;i<=n;i++){
			if(b[i]==1){
				k++;
			}
			if(hr[i]==d) break;
		}
		h=0;
		for(int i=1;i<=n;i++){
			if(b[i]==-1){
				if(h<d-k){
					b[i]=1;
					h++;
				}
				else{
					b[i]=0;
				}
			}
			else{
				if(b[i]==1) k--;
				h+=b[i];
			}
			
			if(h<hl[i]||h>hr[i]){
				//cout<<'a'<<i<<' '<<h<<' '<<d<<' '<<k<<endl;
				pd=1;
				break;
			}
			
			if(hr[i]==d){
				d=query(1,1,n,i+1,n);
				k=0;
				for(int j=i+1;j<=n;j++){
					if(b[j]==1){
						k++;
					}
					if(hr[j]==d) break;
				}
			}
		}
		if(pd) cout<<"-1"<<endl;
		else{
			for(int i=1;i<=n;i++){
				cout<<b[i]<<' ';
			}
			cout<<endl;
		}
	}
	
	return 0;
}
