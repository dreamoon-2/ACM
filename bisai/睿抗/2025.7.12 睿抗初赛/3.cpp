#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
int h[505][505],r[505][505],ans[2],d[100005];
int main(){
	int T,n,x,v,t,k,m,c,num,sum,s,y,op,X,Y,nd=0,pd1;
	cin>>n>>m>>T;
	rep(o,1,T){
		cin>>op>>x>>y>>X>>Y;
		if(op!=nd){
			d[++d[0]]=o;
			continue;
		}
		pd1=0;
		if(x==X&&x<=n){
			if(abs(y-Y)==1&&max(y,Y)<=m){
				if(Y<y) swap(y,Y);
				if(h[x][y]){
					d[++d[0]]=o;
					continue;
				}
				if(h[x-1][y]&&r[x-1][y]&&r[x-1][y+1]) {
					pd1=1;
					ans[op]++;
				}
				if(h[x+1][y]&&r[x][y]&&r[x][y+1]) {
					pd1=1;
					ans[op]++;
				}
				h[x][y]=1;
			}
			else {
				d[++d[0]]=o;
				continue;
			}
		}
		else if(y==Y&&y<=m){
			if(abs(x-X)==1&&max(x,X)<=n){
				if(X<x) swap(x,X);
				if(r[x][y]){
					d[++d[0]]=o;
					continue;
				}
				if(r[x][y-1]&&h[x][y-1]&&h[x+1][y-1]) {
					pd1=1;
					ans[op]++;
				}
				if(r[x][y+1]&&h[x][y]&&h[x+1][y]) {
					pd1=1;
					ans[op]++;
				}
				r[x][y]=1;
			}
			else {
				d[++d[0]]=o;
				continue;
			}
		}
		else{
			d[++d[0]]=o;
			continue;
		}
		if(!pd1) nd=1-nd;
	}
	if(!d[0]) cout<<"-1";
	else{
		rep(i,1,d[0]){
			cout<<d[i];
			if(i<d[0]) cout<<' ';
		}
	}
	cout<<endl;
	if(ans[1]>=ans[0]) cout<<"1 "<<ans[1];
	else cout<<"0 "<<ans[0];
	return 0;
} 
