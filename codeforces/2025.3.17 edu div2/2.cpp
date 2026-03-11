#include<bits/stdc++.h>
#define ll long long
using namespace std;
int a[100005];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,T,x,k,maxn;
	ll sum;
	cin>>T;
	while(T--){
		cin>>n>>m;
		sum=0;
		maxn=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			maxn=max(maxn,a[i]);
		}
		if(m==1&&maxn!=a[1]&&maxn!=a[n]){
			cout<<maxn+max(a[1],a[n])<<endl;
		}
		else{
			sort(a+1,a+n+1);
			for(int i=n;i>=n-m;i--)
			sum+=a[i];
			cout<<sum<<endl;
		}
	}
	return 0;
}
