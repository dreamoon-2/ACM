#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<#x<<' '<<x<<endl
using namespace std;
const int N=200+5;
int a[N],n,m;
int main()
{

	int T,x,k,l,r,num,ans;
	cin>>T;
	while(T--){
		cin>>n>>k>>x;
		num=ans=0;
		fill(a+1,a+n+1,0);
		rep(i,1,k){
			cin>>l>>r;
			rep(j,l,r) a[j]++;
		}
		rep(i,1,n){
			if(a[i]>=x) num++;
			else{
				ans=max(ans,num);
				num=0;
			}
		}
		ans=max(ans,num);
		cout<<ans<<endl;
	}
	return 0;
 } 
