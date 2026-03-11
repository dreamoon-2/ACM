#include<bits/stdc++.h>
using namespace std;
signed main()
{
	int n,m;
	cin>>n>>m;
	int x=max(0,max(n,m)),y=max(0,n+m);
	cout<<x<<' '<<y<<endl;
	if(n<0&&m<0) cout<<"-_-"<<endl;
	else if(y>x) cout<<"^_^"<<endl;
	else if(x>y) cout<<"T_T"<<endl;
	
}
