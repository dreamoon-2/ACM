#include<bits/stdc++.h>
using namespace std;
int a[205][205];
int main()
{
	int n,m,T,x,y,op,pd;
	cin>>T;
	for(int l=1;l<=T;l++){
		cin>>n;
		pd=0;
		for(int i=0;i<=n+1;i++){
			for(int j=0;j<=n+1;j++){
				a[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++){
			cin>>x>>y>>op;
			if(op==1){
				for(int j=x;j<=n+1;j++){
					for(int o=y;o<=n+1;o++){
						a[j][o]=1;
					}
				}
			}
			else if(op==2){
				for(int j=x;j>=0;j--){
					for(int o=y;o<=n+1;o++){
						a[j][o]=1;
					}
				}
			}
			else if(op==3){
				for(int j=x;j>=0;j--){
					for(int o=y;o>=0;o--){
						a[j][o]=1;
					}
				}
			}
			else{
				for(int j=x;j<=n+1;j++){
					for(int o=y;o>=0;o--){
						a[j][o]=1;
					}
				}
			}
		}
		for(int j=0;j<=n+1;j++){
				for(int o=0;o<=n+1;o++){
					if(!a[j][o]){
						//cout<<j<<' '<<o<<endl;
						pd=1;
						break;
					}
				}
				if(pd) break;
			}
		if(pd) printf("Case #%d: No\n",l);
		else printf("Case #%d: Yes\n",l);
	}
	return 0;
}
