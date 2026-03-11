#include<bits/stdc++.h>
#define YES cout<<"YES"<<endl;
#define NO cout<<"NO"<<endl;
#define ll long long
#define PTT pair<int ,int >;
const int N =1e5+5;
const int M =+5;
using namespace std;
struct node{
	ll tag,sec;
	bool operator < (const node &x) const {
		return sec<x.sec;
	}
}a[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll T,n,x,k,t,m,l,r,sum;
	cin>>T;
	while(T--){
		cin>>n>>m;
		sum=0;
		for(int i=1;i<=m;i++){
			cin>>a[i].tag;
			a[i].sec=a[i].tag/100;
		}
		sort(a+1,a+m+1);
		for(int i=1;i<=n/2;i++){
			cout<<a[i].tag<<' '<<a[m-i+1].tag<<' '<<a[i].tag<<' '<<a[m-i+1].tag<<' '<<a[i].tag<<' '<<a[m-i+1].tag<<endl;
			cout<<a[m-i+1].tag<<' '<<a[i].tag<<' '<<a[m-i+1].tag<<' '<<a[i].tag<<' '<<a[m-i+1].tag<<' '<<a[i].tag<<endl;
		}
		t=n/2+1;
		if(n&1) cout<<a[t].tag<<' '<<a[m-t+1].tag<<' '<<a[t].tag<<' '<<a[m-t+1].tag<<' '<<a[t].tag<<' '<<a[m-t+1].tag<<endl;
	}
	return 0;
}
