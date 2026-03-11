#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,m;
ll lg[100005],st[100005][25];
int main()
{
	scanf("%d%d",&n,&m);
	int l,r;
	for(int i=2;i<=n;i++){
		lg[i]=lg[i>>1]+1;
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&st[i][0]);
	}
	for(int j=1;j<=lg[n];j++){
		for(int i=1;i<=n-(1<<j)+1;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			//cout<<st[i][j]<<' ';
		}
		//cout<<endl;
	}
	while(m--){
		scanf("%d%d",&l,&r);
		printf("%lld\n",max(st[l][lg[r-l+1]],st[r-(1<<lg[r-l+1])+1][lg[r-l+1]]));
	}
	return 0;
}
