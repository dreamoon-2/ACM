#include<iostream>
#include<cstdio>
using namespace std;
int a[300005],b[300005],c[300005];
int main()
{
	int T,n,m,l,x,k;
	cin>>T;
	while(T--){
		scanf("%d%d%d",&n,&m,&l);
		for(int i=1;i<=m;i++){
			scanf("%d",&a[i]);
		}
		for(int j=1;j<=l;j++){
			scanf("%d",&b[j]);
			c[b[j]]=1;
		}
		for(int i=1;i<=m;i++){
			if(l<n-1){
				cout<<'0'; 
			}
			else if(l>=n){
				cout<<'1';
			}
			else{
				if(!c[a[i]]) cout<<'1';
				else cout<<'0';
			}
		}
		for(int i=1;i<=n;i++) c[i]=0;
		cout<<endl;
	}
	return 0;
}
