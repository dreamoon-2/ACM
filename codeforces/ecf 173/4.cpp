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
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); 
	int T,minn,maxn,x,y,l,r,g;
	cin>>T;
	while(T--){
		cin>>l>>r>>g;
		int L,R;
		if(l%g==0) x=l/g;
		else x=l/g+1;
		if(r%g==0) y=r/g;
		else y=r/g;
		if(y<x){
			cout<<"-1 -1"<<endl;
			continue;
		}
		L=1,R=0;
		dep(len,y-x+1,0){
			for(int i=x;i+len<=y;i++){
				if(__gcd(i,i+len)==1){
					L=i,R=i+len;
					break;
				}
			}
			if(R) break; 
		}
		if(!R) cout<<"-1 -1"<<endl;
		else cout<<L*g<<' '<<R*g<<endl; 
	}
}
