#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
int n,m;
int a[10][10];
signed main()
{
	int T;
	cin>>T;
	rep(i,1,9){
		int x=0,pd=0,t=1;
		rep(j,1,3){
			x=pd=0;
			t*=j;
			rep(l,1,t){
				x=x*10+i;
			}
			if(!a[i][3]&&x%3==0) a[i][3]=j,pd++;
			if(!a[i][7]&&x%7==0) a[i][7]=j,pd++;
			if(!a[i][9]&&x%9==0) a[i][9]=j,pd++;
			if(pd==3) break; 
		}
		
		if(!a[i][9]) a[i][9]=6; 
		//cout<<i<<' '<<a[i][3]<<' '<<a[i][7]<<' '<<a[i][9]<<endl;
	}
	while(T--){
		cin>>n>>m;
		cout<<"1 ";
		if(n>=a[m][3]) cout<<"3 ";
		if(m==5) cout<<"5 ";
		if(n>=a[m][7]) cout<<"7 ";
		if(n>=a[m][9]) cout<<"9 ";
		cout<<endl;
	}
}
