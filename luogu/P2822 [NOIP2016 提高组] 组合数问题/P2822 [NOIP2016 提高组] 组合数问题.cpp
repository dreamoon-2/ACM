#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cmath>
using namespace std;
int a[2005][2005],s[2005][2005];
int T,k;
void prep()
{
	//搭建杨辉三角 
	a[0][1]=1;
	for(int i=1;i<=2000;i++){
		a[i][0]=1;
		for(int j=1;j<=i;j++){
			a[i][j]=(a[i-1][j-1]+a[i-1][j])%k;//取余防爆数据 
		}
	}

	//矩阵前缀和处理
	for(int i=1;i<=2000;i++){
		for(int j=1;j<=i;j++){
			s[i][j]=s[i-1][j]+s[i][j-1]-s[i-1][j-1];
			if(!a[i][j]) s[i][j]++; 
		}
		s[i][i+1]=s[i][i];
	}
}
int main()
{
	int n,m;
	cin>>T>>k;
	prep();
	for(int i=1;i<=T;i++){
		cin>>n>>m;
		cout<<s[n][min(n,m)]<<endl;
	}
	return 0;
}
