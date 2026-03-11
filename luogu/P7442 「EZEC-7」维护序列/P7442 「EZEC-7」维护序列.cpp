#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	unsigned int t,x,y=0;
	int cnt=0,n,m;
	cin>>n>>m;
	while(m--){
		cin>>t>>x;
		if(t==1){
			if(x){
				y^=1<<cnt;
			}
			cnt++;
			if(cnt==n) cnt=0;
		}
		else if(t==2){
			cout<<(((x>>(n-cnt))|((x&((1<<(n-cnt))-1))<<cnt))^y)<<endl;
		}
	}
	return 0;
}
