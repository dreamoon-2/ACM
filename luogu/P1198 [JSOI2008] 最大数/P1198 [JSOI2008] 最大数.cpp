#include<bits/stdc++.h>
#define ll long long
using namespace std;
int lg[200005];
ll st[200005][25];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout. tie(0);
	ll n,mod;
	char c;
	ll x,k,t=0,len=0;
	cin>>n>>mod;
	for(int i=2;i<=200002;i++){
		lg[i]=lg[i>>1]+1;
	}
	while(n--){
		cin>>c>>x;
		if(c=='A'){
			x=(x+t)%mod;
			st[++len][0]=x;
			for(int i=1;i<=lg[len];i++){
				st[len][i]=max(st[len][i-1],st[len-(1<<(i-1))][i-1]);
				//cout<<st[len][i]<<' ';
			}
			//cout<<endl;
		}
		else {
			t=max(st[len][lg[x]],st[len-(x-(1<<lg[x]))][lg[x]]);
			cout<<t<<endl;
		}
	}
	return 0;
}
