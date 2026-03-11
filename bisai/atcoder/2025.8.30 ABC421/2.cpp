#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
int a[15];
signed main()
{
	int n,m;
	cin>>a[1]>>a[2];
	string s;
	rep(i,3,10){
		a[i]=a[i-2]+a[i-1];
		s=to_string(a[i]);
		reverse(s.begin(),s.end());
		a[i]=stoll(s);
	//	cout<<s<<endl;
	}
	cout<<a[10];
	return 0;
}
