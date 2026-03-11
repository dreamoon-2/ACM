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
const int N=1e6+5;
const int M=1e6+5; 
int n,m,head[N],b[N],num;
PTT h[N];
int main()
{
	int x,y,k,v,pd=0,pd2=0;
	cin>>n;
	rep(i,1,n){
		cin>>x;
		if(!pd){
			h[++num].fi=x+15;
			h[num].se=x+45-1;
			pd=1;
		}
		else{
			if(x<h[num].fi){
				continue;
			}
			else if(x<=h[num].se&&h[num].se-h[num].fi==29){
				h[num].se+=15;
			}
			else if(x>h[num].se){
				h[++num].fi=x+15;
				h[num].se=x+45-1;
				pd=1;
			}
		} 
	}
	rep(i,1,num){
		cout<<h[i].fi<<' '<<h[i].se;
		if(i<num) cout<<endl; 
	}
	return 0;
}
