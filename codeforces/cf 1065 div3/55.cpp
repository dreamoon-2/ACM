#include<bits/stdc++.h>
#define int long long
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair <int ,int >
#define fi first
#define se second
#define endl '\n'
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N=5e5+10; 
int n,m,cnt=1;
int a[N],b[N],c[N],d[N];
vector<PII > ans;
signed main()
{
	int x,k,t,T;
	cin>>T;
	while(T--){
		cin>>n;
		int num=0,pd=0;
		fill(c+1,c+n+1,0);
		t=0;
		ans.clear();
		d[0]=1e18;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[a[i]]=i;
			d[i]=min(a[i],d[i-1]);
		}
		t=n,num=b[n]-1;
		dep(i,n-1,1){
			if(b[i]<b[t]){
				ans.push_back(PII(i,t));
				c[i]=1,c[t]=1;
				num--;
			}
			else{
				if(!num) pd=1;
				ans.push_back(PII(d[b[t]],t));
				num+=b[i]-b[t]-1;
				t=i;
			}
		}
		if(!pd){
			cout<<"Yes"<<endl;
			for(auto i : ans){
				cout<<i.fi<<' '<<i.se<<endl;
			}
		}
		else cout<<"No"<<endl;
	}
	
	
	return 0;
}
