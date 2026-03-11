#include<bits/stdc++.h>
using namespace std;
const int N =2e5 + 5;
int n,m;
struct disjoint_set_union{
	int f[N],siz[N];
	void init(){
		for(int i=1;i<=n;i++){
			f[i]=i;
			siz[i]=1;
		}
	}
	int find(int p){
		return f[p]==p ? p : f[p]=find(f[p]);
	}
	void merge(int u,int v){
		int x=find(u),y=find(v);
		if(x==y) return ;
		if(siz[y]<siz[x]) swap(x,y);
		f[x]=y;
		siz[y]+=siz[x];
	}
	int size(int p){
		return siz[find(p)];
	}
} d, D ;
vector<pair<int,int > > e[N],E[N];
int main()
{
	scanf("%d%d",&n,&m);
	for(int i=1;i<=m;i++){
		int u,v;
		scanf("%d%d",&u,&v);
		e[min(u,v)].emplace_back(u,v);
		E[max(u,v)].emplace_back(u,v);
	}
	d.init();
	D.init();
	for(int i=1;i<=n;i++){
		for(auto it : e[i]) D.merge(it.first,it.second);
		for(auto it : E[i]) d.merge(it.first,it.second);
		if(d.size(i)==i){
			printf("%d\n",D.size(1)-d.size(1));
		}
		else{
			printf("-1\n");
		}
	}
	return 0;
}
