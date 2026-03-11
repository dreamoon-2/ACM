#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
int n,m;

signed main()
{
	int T;
	cin>>T; 
	while(T--){
		cin>>n;
		if(n==2){
			cout<<"-1"<<endl;
		}
		else if(n==3){
			cout<<"1 3"<<endl;
			cout<<"2 3"<<endl;
		}
		else if(n==4){
			cout<<"1 2"<<endl;
			cout<<"1 3"<<endl;
			cout<<"1 4"<<endl;
		}
		else if(n==5){
			cout<<"1 2"<<endl;
			cout<<"2 3"<<endl;
			cout<<"3 4"<<endl;
			cout<<"1 5"<<endl;
		}
		else{
			cout<<"1 2"<<endl;
			cout<<"2 3"<<endl;
			cout<<"3 4"<<endl;
			rep(i,5,n-1){
				cout<<"2 "<<i<<endl;
				
			}
			cout<<"1 "<<n<<endl;
		}
	}
}
