#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<cmath>
using namespace std;
int n,m;
int f[1001][1001];
void add(int l)
{
	int len=max(f[l-1][0],f[l-2][0]);
	for(int i=1;i<=f[l-1][0];i++){
		f[l][i]=f[l-1][i];
	}
	for(int i=1;i<=f[l-2][0];i++){
		f[l][i]+=f[l-2][i];
	}
	for(int i=1;i<=len;i++){
		f[l][i+1]+=f[l][i]/10;
		f[l][i]%=10;
	}
	if(f[l][len+1]) len++;
	f[l][0]=len;
}
int main()
{
	f[1][1]=f[0][1]=f[1][0]=f[0][0]=1;
	cin>>n>>m;
	for(int i=2;i<=1000;i++) add(i);
	for(int i=f[m-n][0];i>0;i--){
		cout<<f[m-n][i];
	}
	return 0;
}
