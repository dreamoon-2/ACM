#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define ll long long
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll T,n,m,x,op,ans,num;
	cin>>T;
	while(T--){
		cin>>n;
		ans=num=0;
		rep(i,1,n){
			cin>>x>>op;
			if((x==3&&!op)||x==2) num++; 
			else if(!op){
				ans=ans^((x-3)%4?0:1);
			}
			else {
				if((x-2)%4||(x-3)%4)
				ans=ans^1;
				else ans=ans^0;
			}
			
			
		}
		if((ans&&num%2==0)||(!ans&&num%2)) cout<<"Yes"<<endl;
			else cout<<"No"<<endl;
	}
	return 0;
}
