#include <bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N=2e5+5;
int a[N];
inline int qpow(int x,int k)
{
    int s=1;
    while(k){
        if(k&1) s=s*x;
        x=x*x;
        k>>=1;
    }
    return s;
}
stack< int >st;
signed main(){
	int T,x,y,n,m;
	cin>>T;
	
	while(T--){
		cin>>n>>x;
		y=qpow(2,n+1)-x;
		while(x!=y){
			if(x<y){
				y-=x;
				x<<=1;
				st.push(1);
			}
			else {
				x-=y;
				y<<=1;
				st.push(2);
			}
		}
		cout<<st.size()<<endl;
		while(!st.empty()){
			cout<<st.top()<<' ';
			st.pop();
		}
		cout<<endl;
	}
	return 0;
}
