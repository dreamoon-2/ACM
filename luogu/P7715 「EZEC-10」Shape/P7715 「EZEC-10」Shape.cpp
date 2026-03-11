#include<bits/stdc++.h>
using namespace std;
bool a[2005][2005];
int up[2005][2005],dn[2005][2005],s[2005][2005],num[2005];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,t,x,k,len;
	long long sum=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin>>a[i][j];
			if(!a[i][j]) up[i][j]=up[i-1][j]+1;
			else{
				for(int l=i-1;i-l<=up[i-1][j];l--){
					dn[l][j]=i-l;
				}
			}
		}
	}
	for(int j=1;j<=m;j++){
		for(int l=n;n+1-l<=up[n][j];l--){
			dn[l][j]=n+1-l;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			s[i][j]=min(up[i][j],dn[i][j])-1;
			//cout<<dn[i][j]<<' ';
		}
		//cout<<endl;
	}
	int i,j;
	i=j=1;
	while(i<=n){
		if(j==m+1){
			j=1;
			i++;
			continue;
		}
		while(a[i][j]&&j<=m){
			j++;
		}
		num[0]=0;
		while(!a[i][j]&&j<=m){
			num[++num[0]]=s[i][j];
			j++;
		}
		if(num[0]>=2){
			sort(num+1,num+num[0]+1);
			for(int l=1;l<num[0];l++){
				sum+=num[l]*(num[0]-l);
			}
		}
		//cout<<i<<' '<<j<<' '<<endl;
	}
	cout<<sum<<endl;
	return 0;
}
