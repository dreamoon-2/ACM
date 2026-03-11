#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--) 
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=2e5+5;
int n,m,num,pd2;
string s;
int a[N],b[N],ans[N];
signed main()
{
	int T,u,v,k,x,y;
	cin>>T;
	while(T--){
		cin>>n;
		int sum1=n*(n+1)/2,sum2;
		cout<<"2 1 "<<n<<endl;
		cout.flush();
		cin>>sum2;
		int len=sum2-sum1,l=1,r=n;
		while(len){
			int mid=l+r>>1;
			cout<<"1 "<<l<<' '<<mid<<endl;
			cout.flush();
			cin>>sum1;
			cout<<"2 "<<l<<' '<<mid<<endl;
			cout.flush();
			cin>>sum2;
			x=sum2-sum1;
			if(l==r||(x&&x<len)){
				cout<<"! "<<mid-x+1<<' '<<mid+len-x<<endl;
				cout.flush();
				break;
			}
			else{
				if(!x) l=mid+1;
				else r=mid;
			}
		}
		
	}
}
