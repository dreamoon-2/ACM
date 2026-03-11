#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=2e5+5;
int n,m;
int a[N];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); 
	int T,minn,maxn;
	cin>>T;
	while(T--){
		cin>>n;
		int pos=0,minx,maxx;
		minn=maxn=minx=maxx=0;
		rep(i,1,n){
			cin>>a[i];
			if(a[i]!=1&&a[i]!=-1) pos=i,minx=maxx=0;
			else{
				minx=min(minx+a[i],0ll+a[i]);
				maxx=max(maxx+a[i],0ll+a[i]);
				minn=min(minn,minx);
				maxn=max(maxn,maxx);
			}
		}
		if(!pos){
			cout<<maxn-minn+1<<endl;
			rep(i,minn,maxn){
				cout<<i<<' ';
			}
			cout<<endl;
		}
		else{
			int x=a[pos];
			int prmin=x,prmax=x,plmin=x,plmax=x,pmin=x,pmax=x;
			rep(i,pos+1,n){
				x+=a[i];
				prmin=min(prmin,x);
				prmax=max(prmax,x);
			}
			x=a[pos];
			dep(i,pos-1,1){
				x+=a[i];
				plmax=max(plmax,x);
				plmin=min(plmin,x);
			}
			pmax=plmax+prmax-a[pos];
			pmin=plmin+prmin-a[pos];
		//	cout<<minn<<' '<<maxn<<' '<<pmin<<' '<<pmax<<endl;
			if(pmin>maxn){
				cout<<maxn-minn+1+pmax-pmin+1<<endl;
				rep(i,minn,maxn){
					cout<<i<<' ';
				}
				rep(i,pmin,pmax){
					cout<<i<<' ';
				}
			}
			else if(minn>pmax){
				cout<<maxn-minn+1+pmax-pmin+1<<endl;
				rep(i,pmin,pmax){
					cout<<i<<' ';
				}
				rep(i,minn,maxn){
					cout<<i<<' ';
				}
			}
			else if(minn<pmin){
				cout<<pmax-minn+1<<endl;
				rep(i,minn,pmax){
					cout<<i<<' ';
				}
			}
			else{
				cout<<maxn-pmin+1<<endl;
				rep(i,pmin,maxn){
					cout<<i<<' ';
				}
			}
			cout<<endl;
		}
	}
}
