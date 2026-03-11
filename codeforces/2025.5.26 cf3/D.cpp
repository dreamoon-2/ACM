#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5;
struct node{
	ll x,y;
}a[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll T,n,m,x,sum=0,y,pd,s,ans;
	node b[4],c[4];
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i].x>>a[i].y;
			if(i==1){
				for(int j=0;j<4;j++){
					b[j].x=a[i].x;
					b[j].y=a[i].y;
					c[j].x=-1;
					c[j].y=-1;
				}
				continue;
			}
			if(a[i].x<b[0].x||(a[i].x==b[0].x&&a[i].y>b[0].y)){
				c[0].x=b[0].x;
				c[0].y=b[0].y;
				b[0].x=a[i].x;
				b[0].y=a[i].y;
			}
			else if(c[0].x==-1||a[i].x<=c[0].x){
				c[0].x=a[i].x;
				c[0].y=a[i].y;
			}
			if(a[i].y>=b[1].y||(a[i].y==b[1].y&&a[i].x>b[1].x)){
				c[1].x=b[1].x;
				c[1].y=b[1].y;
				b[1].x=a[i].x;
				b[1].y=a[i].y;
			}
			else if(c[1].x==-1||a[i].y>=c[1].y){
				c[1].x=a[i].x;
				c[1].y=a[i].y;
			}
			if(a[i].x>=b[2].x||(a[i].x==b[2].x&&a[i].y<b[2].y)){
				c[2].x=b[2].x;
				c[2].y=b[2].y;
				b[2].x=a[i].x;
				b[2].y=a[i].y;
			}
			else if(c[2].x==-1||a[i].x>=c[2].x){
				c[2].x=a[i].x;
				c[2].y=a[i].y;
			}
			if(a[i].y<=b[3].y||(a[i].y==b[3].y&&a[i].x<b[3].x)){
				c[3].x=b[3].x;
				c[3].y=b[3].y;
				b[3].x=a[i].x;
				b[3].y=a[i].y;
			}
			else if(c[3].x==-1||a[i].y<=c[3].y){
				c[3].x=a[i].x;
				c[3].y=a[i].y;
			}
		}
		
		ans=(b[2].x-b[0].x+1)*(b[1].y-b[3].y+1);
		//cout<<b[0].x<<' '<<b[1].y<<' '<<b[2].x<<' '<<b[3].y<<endl;
		//cout<<'z'<<ans<<endl;
		if(c[0].x!=b[0].x){
			if(b[0].x==b[1].x&&b[0].y==b[1].y){
				if(n-1<(b[2].x-c[0].x+1)*(c[1].y-b[3].y+1))
				ans=min(ans,(b[2].x-c[0].x+1)*(c[1].y-b[3].y+1));
				else
				ans=min(min(ans,(b[2].x-c[0].x+2)*(c[1].y-b[3].y+1)),(b[2].x-c[0].x+1)*(c[1].y-b[3].y+2));
			}
			else if(n-1<(b[2].x-c[0].x+1)*(b[1].y-b[3].y+1)){
				ans=min(ans,(b[2].x-c[0].x+1)*(b[1].y-b[3].y+1));
			}
			else{
				ans=min(min(ans,(b[2].x-c[0].x+2)*(b[1].y-b[3].y+1)),(b[2].x-c[0].x+1)*(b[1].y-b[3].y+2));
			}
		//	cout<<'a'<<ans<<endl;
		}
		if(c[1].y!=b[1].y){
			if(b[2].x==b[1].x&&b[2].y==b[1].y){
				if(n-1<(c[2].x-b[0].x+1)*(c[1].y-b[3].y+1))
				ans=min(ans,(c[2].x-b[0].x+1)*(c[1].y-b[3].y+1));
				else
				ans=min(min(ans,(c[2].x-b[0].x+2)*(c[1].y-b[3].y+1)),(c[2].x-b[0].x+1)*(c[1].y-b[3].y+2));
			}
			else if(n-1<(b[2].x-b[0].x+1)*(c[1].y-b[3].y+1)){
				ans=min(ans,(b[2].x-b[0].x+1)*(c[1].y-b[3].y+1));
			}
			else{
				ans=min(min(ans,(b[2].x-b[0].x+2)*(c[1].y-b[3].y+1)),(b[2].x-b[0].x+1)*(c[1].y-b[3].y+2));
			}
		//	cout<<'b'<<ans<<endl;
		}
		if(c[2].x!=b[2].x){
			if(b[2].x==b[3].x&&b[2].y==b[3].y){
				if(n-1<(c[2].x-b[0].x+1)*(b[1].y-c[3].y+1))
				ans=min(ans,(c[2].x-b[0].x+1)*(b[1].y-c[3].y+1));
				else
				ans=min(min(ans,(c[2].x-b[0].x+2)*(b[1].y-c[3].y+1)),(c[2].x-b[0].x+1)*(b[1].y-c[3].y+2));
			}
			else if(n-1<(c[2].x-b[0].x+1)*(b[1].y-b[3].y+1)){
				ans=min(ans,(c[2].x-b[0].x+1)*(b[1].y-b[3].y+1));
			}
			else{
				ans=min(min(ans,(c[2].x-b[0].x+2)*(b[1].y-b[3].y+1)),(c[2].x-b[0].x+1)*(b[1].y-b[3].y+2));
			}
		//	cout<<'c'<<ans<<endl;
		}
		if(c[3].y!=b[3].y){
			if(b[0].x==b[3].x&&b[0].y==b[3].y){
				if(n-1<(b[2].x-c[0].x+1)*(b[1].y-c[3].y+1))
				ans=min(ans,(b[2].x-c[0].x+1)*(b[1].y-c[3].y+1));
				else
				ans=min(min(ans,(b[2].x-c[0].x+2)*(b[1].y-c[3].y+1)),(b[2].x-c[0].x+1)*(b[1].y-c[3].y+2));
			}
			else if(n-1<(b[2].x-b[0].x+1)*(b[1].y-c[3].y+1)){
				ans=min(ans,(b[2].x-b[0].x+1)*(b[1].y-c[3].y+1));
			}
			else{
				ans=min(min(ans,(b[2].x-b[0].x+2)*(b[1].y-c[3].y+1)),(b[2].x-b[0].x+1)*(b[1].y-c[3].y+2));
			}
		//	cout<<'d'<<ans<<endl;
		}
		if(n==1) cout<<'1'<<endl;
		else
		cout<<ans<<endl;
	}
	return 0;
}
