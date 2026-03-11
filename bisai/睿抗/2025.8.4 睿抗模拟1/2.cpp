#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
struct node{
	int v,nam;
	bool operator < (const node &x) const {
		return v>x.v;
	}
}a[35];

struct node1{
	int v,nam;
	bool operator < (const node1 &x) const {
		if(v==x.v) return nam<x.nam;
		return v>x.v;
	}
}b[35];
int d[35];
int sc[25]={0,25,21,18,16,15,14,13,12,11,10,9,8,7,6,5,4,3,2,1,0};
int main()
{
	int n;
	cin>>n;
	rep(i,1,n){
		rep(i,1,20){
			cin>>a[i].nam>>a[i].v;
			d[a[i].nam]=1;
			
		}
		sort(a+1,a+20+1);
		rep(i,1,20){
			b[a[i].nam].v+=sc[a[i].v];
		}
		
		
	} 
	rep(i,1,30) b[i].nam=i; 
	sort(b+1,b+30+1);
	rep(i,1,30){
		//if(!d[i]) continue;
		cout<<b[i].nam<<' '<<b[i].v<<endl;
		
	}
	return 0;
}
