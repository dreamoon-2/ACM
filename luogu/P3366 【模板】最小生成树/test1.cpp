#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N =5e4 +5;
const int M =2e5 +5;
int n,m;
struct edge{
	ll x,y,v;
	inline void add(int X,int Y,int V){
		x=X,y=Y,v=V; 
	}
	bool operator < (const edge &p) const {
		return v<p.v;
	}
}e[M];
struct disjoint_set{
	ll f[N],siz[N];
	inline void init(){
		for(int i=1;i<=n;i++){
			f[i]=i;
			siz[i]=1;
		}
	}
	inline int find(int t){
		return f[t]==t ? f[t] : (f[t]=find(f[t]));
	}
	inline void connect(int x,int y){
		int fx=find(x),fy=find(y);
		if(siz[fx]<siz[fy]) swap(fx,fy);
		f[fx]=fy;
		siz[fy]+=siz[fx]; 
	} 
	inline int size(int t){
		return siz[find(t)];
	}
}d;
int main()
{
	ll x,y,v,num=0,sum=0;
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		cin>>x>>y>>v;
		e[i].add(x,y,v);
	}
	sort(e+1,e+m+1);
	d.init();
	for(int i=1;i<=m;i++){
		x=d.find(e[i].x),y=d.find(e[i].y);
		if(x!=y){
			d.connect(x,y);
			num++;
			sum+=e[i].v;
			if(num==n-1){
				cout<<sum<<endl;
				break;
			}
		}
	}
	if(num<n-1) cout<<"orz";
	return 0;
}
