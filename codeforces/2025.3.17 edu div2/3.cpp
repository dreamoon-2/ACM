#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a[200005];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,T,x,k;
	ll sum;
	cin>>T;
	while(T--){
		cin>>n>>m;
		sum=0;
		for(int i=1;i<=m;i++){
			cin>>a[i];
			a[i]=min(a[i],n-1);
			for(int j=1;j<i;j++){
				if(a[i]+a[j]>=n)
				sum+=a[i]+a[j]+1-n;
			}
		}
		cout<<sum*2<<endl;
		fill(a,a+m+1,0);
	}
	return 0;
}
