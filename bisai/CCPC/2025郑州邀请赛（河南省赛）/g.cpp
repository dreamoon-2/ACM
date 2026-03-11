#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=n;i--)
#define PII pair<int ,int >
#define fi first
#define se second

using namespace std;
const int N=+5;
int n,m,num;
int head[N],b[N];
signed main()
{
	int T;
	cin>>T;
	while(T--){
		cin>>n;
		if(n==2){
			cout<<"1 2"<<endl;
		}
		else if(n==4){
			cout<<"-1"<<endl;
		}
		else if(n&1){
			for(int i=2;i<n;i+=2){
				cout<<i-(i==2?1:2)<<' '<<i<<endl;
				cout<<i<<' '<<i+1<<endl;
			}
		}
		else{
			for(int i=2;i<n;i+=2){
				cout<<i-(i==2?1:2)<<' '<<i<<endl;
				cout<<i<<' '<<i+1<<endl;
			}
			cout<<n-1<<' '<<n<<endl;
		}
	}
}
