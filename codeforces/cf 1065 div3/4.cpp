#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair <int ,int >
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=2e5+5;
const int INF=LLONG_MAX;
int n,m,num;
int a[N][35],b[N][35],c[N]; 
signed main()
{
	int n,m,T,x;
	cin>>T;
	while(T--){
		cin>>n;
		m=0;
		int pd=0;
		rep(i,0,32){
			rep(j,0,n){
				a[j][i]=b[j][i]=0;
			}
		}
		rep(i,1,n){
			cin>>x;
			while(x){
				a[i][++a[i][0]]=x&1;
				m=max(m,a[i][0]);
				x>>=1;
			}
		}
		rep(i,1,n){
			cin>>x;
			while(x){
				b[i][++b[i][0]]=x&1;
				m=max(m,b[i][0]);
				x>>=1;
			}
		}
		dep(l,m,1){
			c[0]=0;
			rep(i,1,n){
				if(a[i][l]!=b[i][l]) c[++c[0]]=i&1;
			}
			if(c[0]&1){
				if(c[c[0]]&1) cout<<"Ajisai"<<endl;
				else cout<<"Mai"<<endl;
				pd=1;
				break;
			}
		}
		if(!pd) cout<<"Tie"<<endl;

	}
}
