#include<bits/stdc++.h>
using namespace std;
int f[10005];
int ans[10005],k[10005];
string s;
int main()
{
	int n,m,x,t,sum,maxn=0;
	char c;
	cin>>n;
	fill(f,f+n,-1);
	for(int i=0;i<n;i++){
		cin>>m;
		for(int j=1;j<=m;j++){
			cin>>x;
			f[x]=i;
		}
	}
	for(int i=0;i<n;i++){
		fill(k,k+k[0],0);
		k[++k[0]]=i;
		x=i;
		while(f[x]!=-1){
			k[++k[0]]=f[x];
			x=f[x];
		}
		if(k[0]>maxn){
			for(int j=1;j<=k[0];j++) ans[j]=k[j];
			maxn=k[0];
		}
		else if(sum==maxn){
			t=0;
			for(int j=k[0];j>=0;j--){
				if(k[j]>ans[j]){
					break;
				}
				else if(k[j]<ans[j]){
					t=1;break;
				}
			}
			if(t) for(int j=1;j<=k[0];j++) ans[j]=k[j];
		}	
	}
	cout<<maxn<<endl;
	for(int i=maxn;i>1;i--) cout<<ans[i]<<' '; 
	cout<<ans[1];
	return 0;
}
