#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define int long long
using namespace std;
const int N=2e5+5;
int a[N],b[N],c[N],d[N];
signed main()
{
	int n,x,t,pd=0,T,ans=0,sum,beg,maxn=0;
	cin>>T;
	while(T--){
		cin>>n;
		maxn=0;
		fill(b+1,b+n+1,0);
		fill(c+1,c+n+1,0);
		rep(i,1,n){
			cout<<"? "<<i<<' '<<n;
			rep(j,1,n){
				cout<<' '<<j;
			}
			cout<<endl;
			cout.flush();
			cin>>x;
			d[i]=x;
			if(x>maxn){
				beg=i;
				maxn=x;
			}
		}
		t=0;
		c[maxn]=beg;
		if(maxn==1){
			cout<<"! 1 "<<beg<<endl;
			cout.flush();
			continue;
		}
		rep(i,1,n){
			if(i==beg) continue;
			cout<<"? "<<beg<<' '<<n-t-1;
			rep(j,1,n){
				if(j==beg||(!b[j]&&j!=i))
				cout<<' '<<j;
			}
			cout<<endl;
			cout.flush();
			cin>>x;
			if(x==maxn) b[i]=1,t++;
			else c[d[i]]=i; 
		}
		cout<<"! "<<maxn;
		dep(i,maxn,1){
			cout<<' '<<c[i];
		}
		cout<<endl;
		cout.flush();
	}
	return 0; 
}
