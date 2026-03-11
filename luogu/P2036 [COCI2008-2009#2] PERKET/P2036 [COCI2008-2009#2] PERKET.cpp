#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<string>
#include<cstring>
using namespace std;
int n;
int a[11],b[11],t1,sum=1000000000;
void dfs(int s1,int s2)
{
	int k=s1;
	if(s2!=0&&s1!=0)
	{
		//cout<<s1<<' '<<s2<<' '<<s2-s1<<endl;
		sum=min(sum,abs(s2-s1));
	}
	for(int i=t1+1;i<=n;i++)
	{
		if(k==0)
		k=1;
		t1=i;
		dfs(k*a[i],s2+b[i]);
	}
}
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	scanf("%d%d",&a[i],&b[i]);
	dfs(0,0);
	cout<<sum<<endl;
	return 0;
}
