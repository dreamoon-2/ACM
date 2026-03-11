#include<bits/stdc++.h>
#define YES cout<<"YES"<<endl;
#define NO cout<<"NO"<<endl;
#define ll long long
#define PTT pair<int ,int >;
const int N =5e5+5;
const int M =+5;
using namespace std;
int a[N];
int main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);*/
	ll T,n,x,k,t,m,l,r,sum;
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		l=1;
		sum=1e18;
		for(int i=1;i<n;i++){
			if(a[i]!=a[i+1]){
				r=i;
				sum=min(a[i]*(l-1+n-r),sum);
				l=i+1;
			}
		}
		sum=min(a[n]*(l-1),sum);
		cout<<sum<<endl;
	}
	return 0;
}
