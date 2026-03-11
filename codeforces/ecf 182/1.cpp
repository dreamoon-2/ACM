#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<int ,int >
#define fi first
#define se second
#define dbg(x) cout<<#x<<' '<<x<<endl
int n,m,num;
using namespace std;
const int N=1e5+5;
int a[N];
signed main()
{
	int T,x,y,ans=0,sum;
	cin>>T;
	while(T--){
		ans=0,sum=0;
		cin>>n;
		rep(i,1,n){
			cin>>a[i];
			sum+=a[i];
		}
		int x=0,y,z,pd=0,X=0,Y=0;
		rep(i,1,n-2){
			x+=a[i];
			y=0;
			rep(j,i+1,n-1){
				y+=a[j];
				if(x%3==y%3&&y%3==(sum-x-y)%3){
					X=i;
					Y=j;
				}
				else if(x%3!=y%3&&x%3!=(sum-x-y)%3&&y%3!=(sum-x-y)%3){
					X=i;
					Y=j;
				}
			}
		}
		if(!Y) cout<<"0 0"<<endl;
		else cout<<X<<' '<<Y<<endl;
	}	
}
