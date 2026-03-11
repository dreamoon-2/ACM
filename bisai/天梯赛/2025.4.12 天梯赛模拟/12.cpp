#include<bits/stdc++.h>
#define ll long long 
#define ls t<<1
#define rs t<<1|1
using namespace std;
int a[35],num,n,b[35],d[35];
ll sum;
inline int f(int x,int y,int z){
	for(int i=1;i<=4;i++){
		if(i!=x&&i!=y&&i!=z) return i;
	}
}
inline void dfs(int pos,int t){
	if(n) return ;
	//cout<<pos<<' '<<t<<endl;
	if(!t){
		int s=0;
		for(int i=1;i<=12;i++){
			if(!d[i]) s+=b[i];
		}
		if(s==sum){
			for(int i=1;i<=12;i++)
			if(d[i]) cout<<sqrt(b[i])<<endl;
			n=1;
		}
		return ;
	}
	for(int i=pos+1;i<=12-t;i++){
		if(!d[i]){
			d[i]=1;
			sum+=b[i];
			dfs(i,t-1);
			d[i]=0;
			sum-=b[i];
		}
	}
}
int main()
{
	ll x,t,T,m,h,y,sum=0,ans_x,ans_y,ans=0,maxn=0,o;
	string s;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(n==2){
		cout<<a[1]<<a[2];
	}
	else if(n==3){
		cout<<a[1]<<a[2]<<a[3]<<endl;
		cout<<a[3]<<a[1]<<a[2]<<endl;
		cout<<a[2]<<a[3]<<a[1];
	}
	else{
		for(int i=1;i<=4;i++){
			for(int j=1;j<=4;j++){
				for(int k=1;k<=4&&i!=j;k++){
					if(k!=i&&k!=j){
						o=f(i,j,k);
						b[++b[0]]=a[i]*1000+a[j]*100+a[k]*10+a[o];
						b[b[0]]*=b[b[0]];
					}
				}
			}
		}
		n=0;
		dfs(0,6);
	}
	return 0;
}
