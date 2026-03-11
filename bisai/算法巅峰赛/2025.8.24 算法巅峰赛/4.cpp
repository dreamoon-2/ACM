#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define int long long
using namespace std;
int a[5];
signed main()
{
	int n,x,t,maxn=-1,minn=10,pd=0,maxt,mint;
	string s;
	cin>>s;
	rep(i,0,4){
		a[i]=s[i]-'0';
		//cout<<i<<' '<<a[i];
		if(a[i]>maxn){
			maxt=i;
			maxn=a[i];
		}
		if(a[i]<minn){
			mint=i;
			minn=a[i];
		}
	}
	if(maxt==mint) cout<<s;
	else{
		cout<<a[maxt];
		rep(i,0,4){
			if(i!=mint&&i!=maxt)
			cout<<a[i];
		}
		cout<<a[mint];
	}
	
	return 0;
}
