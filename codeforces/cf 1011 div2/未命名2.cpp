#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
void solve(){
	int n,m,k;cin>>n>>m>>k;
	vector<int> nums(n+1);
	int flag=1;
	for(int i=0;i<n*m;i++){
		int p;cin>>p;
		//cout<<(p-1)/m<<endl;
		nums[(p-1)/m]++;
		if(nums[(p-1)/m]+k>=m&&flag&&i>=m-1){
			cout<<i+1<<endl;
			flag=0;
		}
	}
}
signed main(){
	int t;cin>>t;
	while(t--)solve();
	return 0;
}
