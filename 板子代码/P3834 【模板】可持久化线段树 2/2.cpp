#include <bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N=1e3+5;
int a[N],b[N];
int n;
void coco(){
	int c;
	rep(i,1,n){
		if(n%i==0)
		b[++b[0]]=i;
	}
}
signed main(){
	int m;
	cin>>n>>m;
	coco();
	int cnt=0;
	dep(i,b[0],1){
		//cout<<b[i]<<endl;
		rep(j,1,n){
			if(cnt==m) break;
			if(j+b[i]<=n&&!a[j+b[i]]){
				cnt++;
				a[j+b[i]]=1;
			}
			
		}
	}
	if(n==m) a[1]=1;
	rep(i,1,n){
		if(a[i]) cout<<i<<' ';
	}
	return 0;
}
