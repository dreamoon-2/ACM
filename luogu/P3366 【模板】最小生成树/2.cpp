#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e3 + 5;
const int M = 2e5 + 5;
int n,m;
struct edge{
	int x,y,v;
	inline void add(int X,int Y,int V){
		x=X;
		y=Y;
		v=V;
	}
	bool operator < (const edge &a) const {
		return v<a.v;
	}
} e[M];
struct disjoint_set{
	int f[N],siz[N];
	inline void init(){
		for(int i=1;i<=n;i++){
			f[i]=i;
			siz[i]=1;
		}
	}
	inline int find(int t){
		return f[t]==t?f[t]:f[t]=find(f[t]);
	}
	inline void connect(int x,int y){
		int X=find(x),Y=find(y);
		if(siz[X]>siz[Y]){
			swap(X,Y);
		}
		f[X]=Y;
		siz[Y]+=siz[X];
	}
	inline int size(int t){
		return siz[find(t)];
	}
} d;
int main(){
	ll x,y,v,num=0,sum=0;
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		cin>>x>>y>>v;
		e[i].add(x,y,v);
	}
	sort(e+1,e+m+1);
	d.init();
	for(int i=1;i<=m;i++){
		if(d.find(e[i].x)!=d.find(e[i].y)){
			d.connect(e[i].x,e[i].y);
			num++;
			sum+=e[i].v;
			if(num==n-1){
				break;
			}
		}
	}
	if(num==n-1) cout<<sum;
	else cout<<"orz";
	return 0;
}
