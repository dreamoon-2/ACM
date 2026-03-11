#include<bits/stdc++.h>
#define ll long long 
using namespace std;
int a[55][55],num;
int main()
{
	ll n,x,t,T,m,h,y,sum=0,num=2,ans_x,ans_y,ans=0,maxn=0;
	string s;
	cin>>n>>m>>h;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			sum=0;
			if(!a[i][j]){
				for(int k=i-1;k>=1;k--){
					if(a[k][j]>=h) break;
					if(a[k][j]<0) sum++;
				}
				for(int k=i+1;k<=n;k++){
					if(a[k][j]>=h) break;
					if(a[k][j]<0) sum++;
				}
				for(int k=j-1;k>=1;k--){
					if(a[i][k]>=h) break;
					if(a[i][k]<0) sum++;
				}
				for(int k=j+1;k<=m;k++){
					if(a[i][k]>=h) break;
					if(a[i][k]<0) sum++;
				}
				if(sum>maxn) {
					maxn=sum;
					ans_x=i;
					ans_y=j;
				}
				if(sum>=3) ans++;
			}
		}
	}
	cout<<ans<<endl;
	cout<<ans_x-1<<' '<<ans_y-1;
	return 0;
}
