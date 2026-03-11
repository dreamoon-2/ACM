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
		if(n==6){
			cout<<"1 1 2 3 1 2"<<endl;
		}
		else{
			if(n&1){
				n>>=1;
				rep(i,1,n){
					cout<<i<<' ';
				}
				cout<<n+1<<' ';
				rep(i,1,n){
					cout<<i<<' ';
				}
			}
			else{
				n>>=1;
				rep(i,1,n){
					cout<<i<<' ';
				}
				rep(i,1,n){
					cout<<i<<' ';
				}
			}
			cout<<endl;
		}
	}
}
