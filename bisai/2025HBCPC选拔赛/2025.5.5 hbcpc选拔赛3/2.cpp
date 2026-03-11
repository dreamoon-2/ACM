#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m,x,y,beg,t;
	cin>>n>>m;
	if(n&1){
		printf("YES\n");
		for(int i=1;i<=n;i++){
			if(i&1){
				for(int j=1;j<=m;j++){
					if(i==1&&j==1) continue;
					if(i==n&&j==m) continue;
					printf("%d %d\n",i,j);
				}
			}
			else{
				for(int j=m;j>=1;j--){
					if(i==n&&j==m) continue;
					printf("%d %d\n",i,j);
				}
			}
		}
	}
	else if(m&1){
		printf("YES\n");
		for(int i=1;i<=m;i++){
			if(i&1){
				for(int j=1;j<=n;j++){
					if(i==1&&j==1) continue;
					if(i==m&&j==n) continue;
					printf("%d %d\n",j,i);
				}
			}
			else{
				for(int j=n;j>=1;j--){
					if(i==m&&j==n) continue;
					printf("%d %d\n",j,i);
				}
			}
		}
	}
	else printf("NO");
	return 0;
}
