#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
int n;
inline ll gcd(ll x,ll y) {
	return y?gcd(y, x%y):x;
}
ll a[200020],b[200005];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0); 
	ll T,x,k,t,minn;
	cin>>T;
	while(T--){
		cin>>n;
		minn=1e18+5;
		k=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			minn=min(minn,a[i]);
		}
		t=0;
		for(int i=1;i<=n;i++){
			if(a[i]%minn==0){
				if(minn==a[i]){
					k++;
					continue;
				}
				t=t?gcd(t,a[i]):a[i];
			}
		}
		if(t==minn) k=2;
 		b[0]=0;
		cout<<(k>1?"Yes":"No")<<endl;
	}
	return 0;
}
