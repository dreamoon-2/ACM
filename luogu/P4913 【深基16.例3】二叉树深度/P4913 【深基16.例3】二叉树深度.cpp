#include<iostream>
#include<cstdio> 
#include<algorithm>
#include<cstdlib>
#include<cmath>
using namespace std;
struct xshu{
	int l,r;
}a[1000001];
int sum,n;
int dfs(int k)
{
	if(k==0)
	return 0;
	return max(dfs(a[k].l),dfs(a[k].r))+1;
}
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	scanf("%d%d",&a[i].l,&a[i].r);
	cout<<dfs(1)<<endl;
	return 0;
}
