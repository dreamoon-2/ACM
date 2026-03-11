#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,T,x,k;
	cin>>T;
	while(T--){
		cin>>n>>m;
		x=m/2*2;
		k=m%2?m:m-1;
		if(n%2) cout<< (1+(n-m)/x+((n-m)%x?1:0)) <<endl;
		else cout<<(n/x+(n%x?1:0))<<endl;
	}
	return 0;
}
