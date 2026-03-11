#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=3e6+5;
int n,m;
inline int qpow(int x,int k){
	int res=1;
	while(k){
		if(k&1) res*=x;
		x*=x;
		k>>=1; 
	}
	return res;
}
int a[N],b[N],c[N];
signed main()
{
	int k,T,ans,x,y,q;
	cin>>T;
	string s;
	while(T--){
		cin>>n>>m;
		rep(i,1,n){
			cin>>a[i];
		}
		sort(a+1,a+n+1,greater<int>());
		rep(i,1,m){
			cin>>q;
			b[0]=0,ans=0;
			while(q){
				b[++b[0]]=q&1;
				q>>=1;
			}
			int t=1;
			dep(i,b[0],1){
				//cout<<'i'<<i<<endl; 
				if(b[i]){
					if(t==n+1){
						ans+=qpow(2,i-1);
						continue;
					}
					x=a[t],c[0]=0;
					while(x){
						c[++c[0]]=x&1;
						x>>=1;
					}
				//	cout<<'n'<<c[0]<<endl; 
					if(c[0]>i){
						break;
					}
					else if(c[0]<i){
						ans+=qpow(2,i-1)-a[t];
					//	cout<<a[t]<<endl;
					}
					else{
						while(!b[i]||(b[i]&&c[i])){
							i--;
							if(!i) break;
						}
						dep(j,i,1){
							x=x<<1|c[j];
						}
						//cout<<x<<endl; 
						if(i>0&&(t==n||a[t+1]<x)){
							ans+=qpow(2,i-1)-x;
						}
						else i++;
						
					}
					t++;
					
				}
				//cout<<i<<' '<<ans<<endl;
			}
			cout<<ans<<endl;
		}
	} 
}
