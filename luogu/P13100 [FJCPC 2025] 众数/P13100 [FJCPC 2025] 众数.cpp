#include<bits/stdc++.h>
#define ll long long
#define int long long
#define PTT pair<int , int >
#define fi first
#define se second
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
const int N=1e6+5;
int a[N];
signed main()
{
	int T,n,minn,maxn,num;
	cin>>T;
	while(T--){
		cin>>n;
		maxn=0,minn=1e9,num=0;
		rep(i,1,n){
			cin>>a[i];
			if(a[i]<minn) minn=a[i]; 
			
			if(a[i]>maxn){
				maxn=a[i];
				num=1;
			}
			else if(a[i]==maxn){
				num++;
			}
			
			if(num==i-1){
				cout<<maxn*2<<' ';
			}
			else cout<<minn+maxn<<' ';
		}
		cout<<endl;
	}
	return 0;
}
