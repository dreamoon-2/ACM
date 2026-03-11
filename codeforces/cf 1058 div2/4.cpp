#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=2e5+5;
const int M=1e6+5;
int n,m,num;
int head[N],b[N],a[N];
signed main()
{
	int T,x,y,k,v;
	string s;
	char c;
	cin>>T;
	while(T--){
		cin>>n;
		fill(b,b+2*n+1,0);
		vector<int > a;
		a.push_back(1);
		rep(i,2,2*n){
			a.push_back(i);
			cout<<"? ";
			cout<<a.size();
			for(auto j : a){
				cout<<' '<<j;
			}
			cout<<endl;
			cout.flush();
			cin>>x;
			if(x){
				a.pop_back();
				b[i]=x;
			}
		}
		while(!a.empty()) a.pop_back();
		rep(i,1,2*n){
			if(b[i]) a.push_back(i); 
		}
		rep(i,1,2*n){
			if(!b[i]){
				cout<<"? ";
				cout<<n+1;
				for(auto j : a){
					cout<<' '<<j;
				}
				cout<<' '<<i;
				cout<<endl;
				cout.flush();
				cin>>x;
				b[i]=x;
			}
		}
		cout<<'!';
		rep(i,1,n*2){
			cout<<' '<<b[i];
		}
		cout<<endl;
		cout.flush();
	}
}
