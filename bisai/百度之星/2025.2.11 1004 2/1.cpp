#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,x,y;
	cin>>n;
	while(n--){
		cin>>x>>y;
		if(y-x==1||!((x+1-y)%9)&&x+1>y) cout<<"Yes"<<endl;
		else cout<<"No"<<endl;
	}
	return 0;
}

