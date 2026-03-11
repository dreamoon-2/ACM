#include<bits/stdc++.h>
#define ll long long
#define PTT pair<int, int >
#define fi first
#define se second
using namespace std;
const int N = 1e5 +5;
int ans_l,ans_p,n;
struct tree{
	vector< PTT > e[N];
	int ne1[N],ne2[N],maxn[N],cmaxn[N];
	inline void add(int x,int y,int v){
		e[x].emplace_back(y,v);
		e[y].emplace_back(x,v);
	}
	inline void dfs(int x,int fa){
		
		for(auto to : e[x]){
			if(to.fi==fa) continue;
			dfs(to.fi,x);
			if(to.se+maxn[to.fi]>maxn[x]){
				cmaxn[x]=maxn[x];
				maxn[x]=to.se+maxn[to.fi];
				ne2[x]=ne1[x];
				ne1[x]=to.fi;
			}
			else if(to.se+maxn[to.fi]>cmaxn[x]){
				cmaxn[x]=to.se+maxn[to.fi];
				ne2[x]=to.fi;
			}
		}
		if(maxn[x]+cmaxn[x]>ans_l){
			ans_l=maxn[x]+cmaxn[x];
			ans_p=x;
		}
		
	}
} tr;
stack <int > st;
int main()
{
	int x,y,v;
	cin>>n;
	for(int i=1;i<n;i++){
		cin>>x>>y;
		tr.add(x,y,1);
	}
	tr.dfs(1,0);
	cout<<ans_l;
	return 0;
}
