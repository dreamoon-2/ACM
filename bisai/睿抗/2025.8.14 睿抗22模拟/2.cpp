#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PTT pair< int,int >
#define fi first
#define se second
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N=10+5;
const int M=10+5; 
int n,m,head[N],b1[N][N],num,b2[N][N];
struct node{
	int x,y,xx,yy;
	bool operator < (const node &k) const {
		if(x==k.x&&y==k.y&&xx==k.xx) return yy<k.yy;
		if(x==k.x&&y==k.y) return xx<k.xx;
		if(x==k.x) return y<k.y;
		return x<k.x;
	}
}ans[1000000];
int main()
{
	int x,y,k,v,pd=0,pd2=0;
	int c1,c2,r1,r2,d1,d2,d3,d4,r,c,t1,t2;
	cin>>c1>>c2>>r1>>r2>>d1>>d2>>d3>>d4>>r>>c>>t1>>t2;
	r1-=d3;
	r2+=d4;
	rep(i,1,5){
		b1[r1][i]=1;
		b1[r2][i]=1;
		b1[i][c1]=1;
		b1[i][c2]=1;
	}
	c1+=d1;
	c2-=d2;
	rep(i,1,5){
		b2[r1][i]=1;
		b2[r2][i]=1;
		b2[i][c1]=1;
		b2[i][c2]=1;
	}
	
	rep(i,1,5){
		//cout<<endl;
		rep(j,1,5){
			//cout<<b1[i][j];
			if(!b1[i][j]){
				rep(l,1,5){
					rep(o,1,5){
						if(abs(l-i)+abs(o-j)==t1&&abs(l-r)+abs(o-c)==t2&&(!b2[l][o])){
							ans[++num].x=i;
							ans[num].y=j;
							ans[num].xx=l;
							ans[num].yy=o;
						}
					}
				}
			}
		}
	}
	sort(ans+1,ans+num+1);
	rep(i,1,num){
		cout<<ans[i].x<<' '<<ans[i].y<<' '<<ans[i].xx<<' '<<ans[i].yy<<endl;
	}
	return 0;
}
