#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define se second
#define fi first
#define endl '\n'
using namespace std;
const int N=5e5+5;
int n,m,ans;
int a[N],c[N];
struct node{
	int x,t;
	bool operator < (const node &k) const{
		return x<k.x;
	}
}b[N]; 
signed main()
{
	int n,x,T;
	cin>>T;
	while(T--){
		cin>>n;
		rep(i,1,n){
			cin>>a[i];
			b[i].x=a[i],b[i].t=i;
		}
		sort(b+1,b+n+1);
		cout<<b[1].t<<' '<<b[1].x<<endl;
		int l,r;
		l=r=b[1].t;
		rep(i,2,n){
			while(b[i].t<l){
				cout<<"L "<<a[--l]-a[r]<<endl;
			}
			while(b[i].t>r){
				cout<<"R "<<a[++r]-a[l]<<endl;
			}
		}
		
	}
 } 
