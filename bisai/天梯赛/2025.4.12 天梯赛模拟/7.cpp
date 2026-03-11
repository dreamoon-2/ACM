#include<bits/stdc++.h>
#define ll long long 
using namespace std;
int a[100005],b[100005],num;
inline void dfs(int x){
	if(!x) return ;
	b[++b[0]]=x%10;
	dfs(x/10);
}
int main()
{
	ll n,x,k,t,T,m,y,sum=0,num=2;
	string s;
	cin>>a[1]>>a[2]>>n;
	m=1;
	if(n==1){
		cout<<a[1];
	}
	else{
		cout<<a[1]<<' '<<a[2];
			a[0]=2;
			for(int i=1;a[0]<n;i++){
				x=a[i]*a[i+1];
				b[0]=0;
				if(!x){
					b[++b[0]]=0;
				}
				else
				dfs(x);
				for(int j=b[0];j>=1;j--){
					a[++a[0]]=b[j];
					cout<<' '<<a[a[0]];
					if(a[0]==n) break;
				}
				if(a[0]==n) break;
			}
	}
	
	return 0;
}
