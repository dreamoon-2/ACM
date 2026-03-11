#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N =2e5+5;
ll n,m,T;
ll a[N],to[N],b[N];
int main()
{
	ll x,num=0,beg,pos,y;
	cin>>T;
	while(T--){
		cin>>n>>x>>y;
		y=min(y,n-y);
		x=min(x,n-x);
		if(x>y||(x==y&&y%2==0)){
			cout<<"Alice"<<endl;
		}
		else{
			cout<<"Bob"<<endl;
		}
	}
	return 0;
}
