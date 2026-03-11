#include<iostream>
#include<algorithm>
#include<cmath>
#include<cstring>
#include<cstdlib>
using namespace std;
int a[4001];
int b[21][21],t[21][21],c[21],d1[21],d2[21][4001];
int n,m,sum,s;
int main()
{
	cin>>m>>n;
	for(int i=1;i<=n*m;i++){
		scanf("%d",&a[i]);
	}
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			scanf("%d",&b[i][j]);
			
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			scanf("%d",&t[i][j]);
			
		}
	}
	for(int i=1;i<=n*m;i++){
		c[a[i]]++;
		s=0;
		for(int j=1;;j++){
			if(!d2[b[a[i]][c[a[i]]]][j]){
				if(j>d1[a[i]])
				s++;
				if(s==t[a[i]][c[a[i]]]){
					d2[b[a[i]][c[a[i]]]][j-s+1]=s;
					d1[a[i]]=j;
					sum=max(sum,j);
					cout<<sum<<' '<<j<<endl;
					break;
				}
			}
			else{
				s=0;
				j+=d2[b[a[i]][c[a[i]]]][j]-1;
			}
		}
	}
	cout<<sum<<endl;
	return 0; 
}
