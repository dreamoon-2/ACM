#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl;

#define segdd(x) x?x(tr.push_back((seg){}),x=tr.size()-1)
const int N =+5;
const int M =+5;
using namespace std;
ll head[M],b[N];
ll n,m,num;
struct edge{
    int v,to,next;
}e[N];
inline void edd(int x,int y,int v){
    e[++num].next=head[x];
    e[num].to=y;
    e[num].v=v;
    head[x]=num;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    ll T,x,ans,pd;
    cin>>T;
    while(T--){
    	cin>>n;
    	ans=pd=0;
    	rep(i,1,n){
    		cin>>x;
    		if(!pd){
    			if(x==1) ans++;
    			else pd=1;
			}
    		
		}
		if(ans%2==0&&!pd||ans%2&&pd) cout<<"Second"<<endl;
		else cout<<"First"<<endl;
	}
	return 0;
}
