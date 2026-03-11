#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<cstring>
using namespace std;
int a[100000001];
bool circle(int x)
{
	int a[20],b=1,c=x;
	while(c){
		a[b]=c%10;
		c/=10;
		b++;
	}
	if(b%2&&x!=11) return 0;
	for(int i=1;i<=b/2;i++){
		if(a[i]!=a[b-i]) return 0;
	}
	return 1;
}
bool prime(int x)
{
	int sq=sqrt(x);
	for(int i=3;i<=sq;i+=2){
		if(x%i==0) return 0;
	}
	return 1;
}
int main()
{
	int n,m;
	a[11]=1;
	scanf("%d %d",&n,&m);
	if(n%2==0) n++;
	m=min(9999999,m);
	for(int i=n;i<=m;i+=2){
		if(!circle(i)) continue;
		if(!prime(i)) continue;
		printf("%d\n",i);
	}
	return 0;
}
