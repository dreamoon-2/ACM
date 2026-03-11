#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
#define endl '\n'

using namespace std;
const int N=5e3+5;
const int p=998244353;
int n,m,num;
int a[N],b[N];
int dpl[N][N],dpr[N][N],L[N],R[N];
signed main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0);*/
	int T,v,x,y,k,mx;
	cin>>T;
	while(T--){
		mx=0;
		cin>>n;
		R[0]=L[0]=0;
		rep(i,1,n){
			cin>>a[i];
			if(a[i]>L[L[0]]){
				L[++L[0]]=a[i];
			}
		}
		dep(i,n,1) if(a[i]>R[R[0]]) R[++R[0]]=a[i];
		rep(i,0,n) dpl[i][0]=1;
		rep(i,1,n){
			rep(j,1,L[0]){
				if(a[i]==L[j]) dpl[i][j]=dpl[i-1][j]*2%p+dpl[i-1][j-1];
				else if(a[i]<L[j]) dpl[i][j]=dpl[i-1][j]*2;
				else dpl[i][j]=dpl[i-1][j];
				dpl[i][j]%=p;
			}
		}
		rep(i,1,n+1) dpr[i][0]=1;
		dep(i,n,1){
			rep(j,1,R[0]){
				if(a[i]==R[j]) dpr[i][j]=dpr[i+1][j]*2%p+dpr[i+1][j-1];
				else if(a[i]<R[j]) dpr[i][j]=dpr[i+1][j]*2;
				else dpr[i][j]=dpr[i+1][j];
				dpr[i][j]%=p;
			}
		}
		int ans=0;
		/*cout<<L[0]<<' '<<L[L[0]]<<endl;
		cout<<R[0]<<' '<<R[R[0]]<<endl;
		rep(i,1,n){
			rep(j,1,R[0]){
				cout<<dpr[i][j]<<' ';
			}
			cout<<endl;
		}*/
		rep(i,1,n){
			if(a[i]==L[L[0]]){
				ans+=(dpl[i][L[0]]-dpl[i-1][L[0]]+p)%p*(dpr[i+1][R[0]-1])%p;
				ans%=p;
			}
		}
		cout<<ans<<endl;
		rep(i,1,n){
			fill(dpl[i],dpl[i]+L[0]+1,0);
			fill(dpr[i],dpr[i]+R[0]+1,0);
		}
		L[0]=R[0]=0;
	}
}
