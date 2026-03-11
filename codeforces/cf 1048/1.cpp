#include <bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N=1e3+5;
signed main(){
	int T,x,y;
	cin>>T;
	while(T--){
		cin>>x>>y;
		if(x==y){
			cout<<'0'<<endl;
			
		}
		else if(x%y==0||y%x==0){
			cout<<'1'<<endl;
		}
		else cout<<"2"<<endl;
	}
	return 0;
}
