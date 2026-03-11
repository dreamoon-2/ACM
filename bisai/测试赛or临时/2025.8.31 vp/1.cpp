#include<bits/stdc++.h>
#define ll long long
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<int , int >
#define fi first
#define se second
#define endl '\n'
#define segdd(x) x?x:(tr.push_back((seg){}),x=tr.size()-1)
using namespace std;
int n,m,num;
struct node{
	int t,x;
	bool operator < (const node &k) const {
		return x>k.x;
	}
}a[105];
signed main()
{
	int n,T;
	cin>>T;
	while(T--){
		rep(i,1,32){
			cin>>a[i].x;
			a[i].t=i;
		}
		sort(a+1,a+32+1);
		rep(i,1,32){
			if(a[i].t==1){
				if(i>30) cout<<"32"<<endl;
				else if(i>26) cout<<"16"<<endl;
				else if(i>19) cout<<"8"<<endl;
				else if(i>5) cout<<"4"<<endl;
				else if(i>1) cout<<"2"<<endl;
				else cout<<"1"<<endl;
			}
		}
	}
	return 0;
 } 
