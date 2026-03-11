#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define int long long
using namespace std;
int n,l,r,pd=0,k,num,T,ans=0,m;
const int N=3e5+5;
int a[N],b[N],c[N];
signed main()
{
	int x,xm;
	cin>>T;
	while(T--){
		xm=ans=num=0;
		cin>>n>>m;
		rep(i,1,n){
			cin>>a[i];
			a[i]%=m;
			ans+=a[i];
		}
		rep(i,1,n){
			cin>>b[i];
			b[i]%=m;
			ans+=b[i];
			c[i]=m-b[i];
		}
		sort(c+1,c+n+1);
		sort(a+1,a+n+1);
		int l=1;
		rep(i,1,n){
			
			while(l<=n&&a[l]<c[i]){
				//cout<<a[l]<<' '<<c[i]<<endl;
				l++;
			}
			if(l<=n) num++;
			l++;
		}
		cout<<ans-m*num<<endl;
	}
	
	return 0;
} 
