#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int>
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=1e3+5;
int num,n,m;
int dis[N],b[N];
char c[N][N];

signed main()
{
	int T,x,y,k,v,pos,pd;
	cin>>T;
	while(T--){
		cin>>n;
		rep(i,1,n){
			rep(j,1,n){
				cin>>c[i][j];
			}
		}
		vector<int > a;
		a.push_back(1);
		rep(i,2,n){
			int pd=0;
			rep(j,0,a.size()-1){
				if(c[i][a[j]]=='0'){
					a.emplace(a.begin()+j,i);
					pd=1;
					break;
				}
			}
			if(!pd) a.push_back(i);
		}
		for(auto i : a){
			cout<<i<<' ';
		}
		cout<<endl;
	}
}
