B

```c++
#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=3e5+5;
const int M=5e5+5;
int n,m,levmax,num;
int head[N],levnum[N],b[N];
vector<int > tag[N];
struct edge{
	int to,next;
}e[M<<1];
inline void edd(int x,int y)
{
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
vector<PII> ans;
signed main()
{
	int T,l,r,x,y,pos;
	cin>>n>>m;
	rep(i,1,m){
		cin>>x>>y;
		edd(x,y);
		edd(y,x);
	}
	rep(i,1,n){
		cin>>x;
		
		int u=x,t;
		b[u]=1;
		//cout<<i<<' '<<u<<' '<<levmax<<' '<<endl;
		if(!tag[u].size()||(tag[u].size()&&tag[u].back()<levmax)){
			t=levmax+1;
			//	cout<<t<<endl;
			if(levmax)
			ans.push_back(PII(u,pos));
			while(!tag[u].empty()){
				x=tag[u].back();
				tag[u].pop_back();
				levnum[x]--;
				while(levmax&&!levnum[levmax]){
					levmax--;
				}
			//	cout<<x<<' '<<endl;
			}
			t=levmax+1;
			for(int i=head[u];i;i=e[i].next){
				int to=e[i].to;
				//cout<<to<<endl;
				if(!b[to]){
					tag[to].push_back(t);
					levnum[t]++;
					levmax=t;
				}
			}
		}
		else{
		//	cout<<t<<endl;
			while(!tag[u].empty()){
				x=tag[u].back();
				tag[u].pop_back();
				levnum[x]--;
				while(levmax&&!levnum[levmax]){
					levmax--;
				}
			//	cout<<x<<' '<<endl;
			}
			t=levmax+1;
			for(int i=head[u];i;i=e[i].next){
				int to=e[i].to;
				if(!b[to]){
					tag[to].push_back(t);
					levnum[t]++;
					levmax=t;
				}
			}
		}
		pos=u;
	}
	cout<<ans.size()<<endl;
	for(auto i : ans){
		cout<<i.fi<<' '<<i.se<<endl;
	}
}
/*
6 6
1 3
1 4
2 3
3 4
3 6
5 6
1 2 3 4 5 6
*/
```

C

```c++
#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
int n,m;
signed main()
{
	int T,l,r;
	cin>>T;
	while(T--){
		cin>>l>>r;
		if(l&1){
			if(r>=l*2){
				cout<<"Alice"<<endl;
			}
			else{
				if(!(r&1)) cout<<"Bob"<<endl;
				else cout<<"Alice"<<endl;
			}
		}
		else{
			if(r>=(l+1)*2){
				cout<<"Bob"<<endl;
			}
			else{
				if(r&1) cout<<"Bob"<<endl;
				else cout<<"Alice"<<endl;
			}
		}
	}
}
```

