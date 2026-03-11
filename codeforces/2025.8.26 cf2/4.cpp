#include<bits/stdc++.h>
#define ll long long
#define int long long
#define PTT pair<int , int >
#define fi first
#define se second
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dbg(x) cout<<#x<<' '<<x<<endl
using namespace std;
const int N=2e5+5;
int n,m,L,R,val,num;
int head[N],f[N],dis[N],ff[N],d[N],b[N];
struct egde{
    int to,next;
}a[N<<1];
inline void add(int x,int y)
{
    a[++num].next=head[x];
    a[num].to=y;
    head[x]=num;
}
inline void dfs1(int t,int tf)
{
    if(d[t]>val)
    {
        val=d[t];
        L=t;
    }
    //cout<<t<<' '<<tf<<endl;
    for(int i=head[t];i;i=a[i].next)
    {
        if(d[a[i].to]<d[t]+1&&a[i].to!=tf)
        {
            d[a[i].to]=d[t]+1;
            //cout<<t<<' '<<tf<<' '<<a[i].to<<endl;
            dfs1(a[i].to,t);
        }
    }
}
inline void dfs2(int t,int tf)
{
    if(d[t]>val)
    {
        val=d[t];
        R=t;
    }
    for(int i=head[t];i;i=a[i].next)
    {
        if(d[a[i].to]<d[t]+1&&a[i].to!=tf)
        {
            d[a[i].to]=d[t]+1;
            f[a[i].to]=t;
            //cout<<t<<' '<<tf<<' '<<a[i].to<<' '<<f[a[i].to]<<endl;
            dfs2(a[i].to,t);
        }
    }
}
void dfs3(int t,int tf)
{
    for(int i=head[t];i;i=a[i].next)
    {
        if(d[a[i].to]<d[t]+1&&a[i].to!=tf)
        {
            d[a[i].to]=d[t]+1;
            ff[a[i].to]=t;
            //cout<<t<<' '<<tf<<' '<<a[i].to<<endl;
            dfs3(a[i].to,t);
        }
    }
}

signed main()
{
    int x,y,T,l,r,pd;
    cin>>T;
    while(T--){
    	pd=0;
    	cin>>n;
    	fill(head+1,head+2*n+1,0);
    	fill(b+1,b+n+1,0);
	    for(int i=1;i<n;i++)
	    {
	        cin>>x>>y;
	        add(x,y);
	        add(y,x);
	        b[x]++;
	        b[y]++;
	        if(b[x]>2||b[y]>2) pd=1;
	    }
	    if(n<=3||!pd){
	    	cout<<"-1"<<endl;
	    	continue;
		}
		val=0;
	    dfs1(1,0);
	    val=0;
	    fill(d+1,d+n+1,0);
	    dfs2(L,0);
	    
	    x=R;
	    int tr=0,tl=0;
	    while(f[x]){
	    	tr++;
	    	if(b[x]>2){
	    		r=x;
	    		break;
			}
			x=f[x];
		}
		fill(d+1,d+n+1,0);
	    dfs3(R,0);
	    x=L;
	    while(ff[x]){
	    	tl++;
	    	//cout<<'a'<<x<<' '<<ff[x]<<endl;
	    	if(b[x]>2){
	    		l=x;
	    		break;
			}
			x=ff[x];
		}
		/*rep(i,1,n){
	    	cout<<i<<' '<<f[i]<<' '<<ff[i]<<endl;
		}
		cout<<L<<' '<<R<<' '<<l<<' '<<tl<<' '<<r<<' '<<tr<<endl;
		*/if(tl>tr){
	    	cout<<f[l]<<' '<<l<<' '<<ff[l]<<endl;
		}
		else{
			cout<<ff[r]<<' '<<r<<' '<<f[r]<<endl;
		}
	}
    
    return 0;
}
