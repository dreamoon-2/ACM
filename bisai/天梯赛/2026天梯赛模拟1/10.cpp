#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=5e5+5;
int n,m;
int a[N],b[N],c[N],d[N];
signed main()
{
	int x,y,l,r,k,t;
	cin>>n;
	rep(i,1,n){
		cin>>x;
		if(x>=0) a[++a[0]]=x;
		else b[++b[0]]=x;
	}
	vector<int > ans;
	sort(a+1,a+a[0]+1);
	dep(i,a[0],1){
		if(!c[a[i]]){
			ans.push_back(a[i]/5);
			c[a[i]/5*2]++;
			c[a[i]/5]++;
		}
		else{
			c[a[i]]--;
		}
	}
	sort(b+1,b+b[0]+1);
	dep(i,b[0],1){
		b[i]=abs(b[i]);
		if(!c[b[i]]){
			ans.push_back(-b[i]);
			c[b[i]*2]++;
			c[b[i]*5]++;
		}
		else{
			c[b[i]]--;
		}
	}
	for(auto i : ans){
		cout<<i<<' ';
	}
}
